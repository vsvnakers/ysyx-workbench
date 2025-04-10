#include "../include/common.h"

static char *log_file = NULL;
static char *img_file = NULL;
static char *diff_so_file = NULL;
static int difftest_port = 1234;

char *elf_file = NULL;

void init_log(const char *log_file);
void init_mem();
void init_device();
void init_npc();
void init_difftest(char *ref_so_file, long img_size, int port);
void init_sdb();

void sdb_set_batch_mode();
void sdb_mainloop();

static void welcome()
{
  printf("\nWelcome to npc!\n");
  Log("Trace: %s", MUXDEF(CONFIG_TRACE, ANSI_FMT("ON", ANSI_FG_GREEN), ANSI_FMT("OFF", ANSI_FG_RED)));
  IFDEF(CONFIG_TRACE, Log("If trace is enabled, a log file will be generated "
        "to record the trace. This may lead to a large log file. "
        "If it is not necessary, you can disable it in menuconfig"));
  Log("Build time: %s, %s", __TIME__, __DATE__);
  printf("Welcome to %s-NPC!\n", ANSI_FMT(str(RISCV-32), ANSI_FG_YELLOW ANSI_BG_RED));
  printf("For help, type \"help\"\n");
  assert(1);
}


static long load_img()
{
    if (img_file == NULL)
    {
        Log("No image is given. Use the dafault build-in image.");
        printf("return load_img = 4096\n");

        // 👇 手动构造一条 NOP 指令，写进内存
        uint32_t fake_instructions[] = {
            // 0x00000013, // addi x0, x0, 0
            // 0x00100093, // addi x1, x0, 1
            // 0x00200113, // addi x2, x0, 2
            // 0x002081b3,  // add  x3, x1, x2
            // 0x00100073 // ebreak
            0x00000413,
            0x00009117,
            
            0x00100073
        };
        
        memcpy(guest_to_host(RESET_VECTOR), fake_instructions, sizeof(fake_instructions));
        return 4096;
    }

    FILE *fp = fopen(img_file, "rb");
    Assert(fp != NULL, "Can not open '%s' ", img_file);

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);

    Log("The imags is %s, size = %ld", img_file, size);

    fseek(fp, 0, SEEK_SET);
    int ret = fread(guest_to_host(RESET_VECTOR), size, 1, fp);
    assert(ret == 1);

    fclose(fp);
    return size;
}

 int parse_args(int argc, char **argv)
{
    const struct option table[] = {
        {"batch", no_argument, NULL, 'b'},
        {"log", required_argument, NULL, 'l'},
        {"diff", required_argument, NULL, 'd'},
        {"port", required_argument, NULL, 'p'},
        {"help", no_argument, NULL, 'h'},
        {"elf", required_argument, NULL, 'e'},
        {0, 0, NULL, 0},
    };
    int o;
    while ((o = getopt_long(argc, argv, "-bhl:d:p:", table, NULL)) != -1)
    {
        switch (o)
        {
        case 'b':
            sdb_set_batch_mode();
            break;
        case 'l':
            log_file = optarg;
            break;
        case 'd':
            diff_so_file = optarg;
            break;
        case 'p':
            sscanf(optarg, "%d", &difftest_port);
            break;
        case 'e':
            elf_file = optarg;
            break;
        case 1:
            img_file = optarg;
            break;
        default:
            printf("Usage: %s [OPTION...] IMAGE [args]\n\n", argv[0]);
            printf("\t-b,--batch              run with batch mode\n");
            printf("\t-l,--log=FILE           output log to FILE\n");
            printf("\t-d,--diff=REF_SO        run DiffTest with reference REF_SO\n");
            printf("\t-p,--port=PORT          run DiffTest with port PORT\n");
            printf("\t-e,--elf=FILE           elf file to be parsed\n");
            printf("\n");
            exit(0);
        }
    }
    return 0;
}

void npc_init_monitor(int argc, char **argv)
{

    /* Parse arguments. */
    parse_args(argc, argv);

    /* Open the log file. */
    init_log(log_file);

    /* Initialize memory. */
    init_mem(); 

    /* Initialize devices. */
    // IFDEF(CONFIG_DEVICE, init_device());

    /* Perform ISA dependent initialization. */ // TODO: maybe verilating here
    init_npc(); // -> init_isa(); 

    /* Load the image to memory. This will overwrite the built-in image. */
    long img_size = load_img();

    /* Initialize differential testing. */ // TODO
    // init_difftest(diff_so_file, img_size, difftest_port);

    /* Initialize the simple debugger. */ // TODO
    init_sdb();

    /* Display welcome message. */
    welcome();

}