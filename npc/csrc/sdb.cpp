#include "../include/common.h"
#include <readline/readline.h>
#include <readline/history.h>

static int is_batch_mode = false;

void init_regex();
void init_wp_pool();
void set_wp(char *args);
void delete_wp(int n);
void watchpoint_display();

/* We use the `readline' library to provide more flexibility to read from stdin. */
static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(npc) > ");

  if (line_read && *line_read) {
    add_history(line_read);
  }

  return line_read;
}

static int cmd_c(char *args) {
  cpu_exec(-1);
  return 0;
}


static int cmd_q(char *args) {
  npc_state.state = NPC_QUIT;
  return -1;
}

static int cmd_help(char *args);

static int cmd_si(char *args)     
{
  char *arg = strtok(NULL, " ");
  int n;
  if(arg == NULL) n = 1;
  else n = strtol(arg, NULL, 10);
  cpu_exec(n);
  return 0;
}

static int cmd_info(char *args)    
{
  char *arg = strtok(NULL, " ");
  if(arg == NULL)printf("info r (registers) or info w (watchpoints) \n");
  else
  {
    if(strcmp(arg, "r") == 0)isa_reg_display();
    else if (strcmp(arg, "w")== 0)watchpoint_display();
    else printf("info r (registers) or info w (watchpoints) \n");
  }
  return 0;
}

static int cmd_x(char *args)
{
  char *arg1 = strtok(NULL, " "); ////* judge enter format
  char *arg2 = strtok(NULL, " ");
  if(arg1 == NULL || arg2 == NULL)
  { printf("Usage: x N EXPR\n"); return 0;  }
  int n = atoi(arg1);
  word_t addr; sscanf(arg2, "%x", &addr);////* change the string to hex
  for(int i = 0; i < n; i++)
  {
    if(i % 4 == 0)printf("0x%x: ", addr);
    printf("0x%08x ", vaddr_read(addr, 4));////* read 4 bytes
    addr += 4;
    if(i % 4 == 3)puts("");
  }
  puts("");
  return 0;
}

static int cmd_w(char *args)
{
  if(args == NULL){printf("Usage: w EXPR, try again\n");return 0;}
  ////bool success = true;
  ////word_t res = expr(args, &success);
  ////if(!success){puts("Invaild Expresstion,try again");return 0;}
  else set_wp(args);
  return 0;
}

static int cmd_d(char *args)
{
  if(args == NULL){printf("Usage: d N, try again\n");return 0;}
  int n = atoi(args);
  delete_wp(n);
  return 0;
}

static int cmd_p(char *args)
{
  char *arg = strtok(NULL, "");
  if(arg == NULL){printf("Usage: p EXPR, try again\n");return 0;}
  bool success = false;
  word_t res = expr(arg, &success);
  if(success == true)printf("Wrong expression, try again\n");
  else printf("Decimal: %d\n0x%08x\n", res, res);
  return 0;
}

static struct {
  const char *name;
  const char *description;
  int (*handler) (char *);
} cmd_table [] = {
  { "help", "Display information about all supported commands", cmd_help },
  { "c", "Continue the execution of the program", cmd_c },
  { "q", "Exit NEMU", cmd_q },
  { "si","Paulse after N instructions, default 1", cmd_si},
  { "info","Print the info of registers & watchpoints", cmd_info},
  { "x", "Scan the memory from EXPR", cmd_x},
  { "w","Usage:w EXPR, puts information of watchpoint", cmd_w},
  { "d", "Usage:d N. Delete watchpoint of N", cmd_d},
  { "p", "Usage print the result of your input EXPR", cmd_p},

  /* TODO: Add more commands */

};

#define NR_CMD ARRLEN(cmd_table)

static int cmd_help(char *args) {
  /* extract the first argument */
  char *arg = strtok(NULL, " ");
  int i;

  if (arg == NULL) {
    /* no argument given */
    for (i = 0; i < NR_CMD; i ++) {
      printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
    }
  }
  else {
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(arg, cmd_table[i].name) == 0) {
        printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
        return 0;
      }
    }
    printf("Unknown command '%s'\n", arg);
  }
  return 0;
}

void sdb_set_batch_mode()
{
  is_batch_mode = true;
}

void sdb_mainloop() {
  if (is_batch_mode) {
    cmd_c(NULL);
    return;
  }

  for (char *str; (str = rl_gets()) != NULL; ) {
    char *str_end = str + strlen(str);

    /* extract the first token as the command */
    char *cmd = strtok(str, " ");
    if (cmd == NULL) { continue; }

    /* treat the remaining string as the arguments,
     * which may need further parsing
     */
    char *args = cmd + strlen(cmd) + 1;
    if (args >= str_end) {
      args = NULL;
    }

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_table[i].name) == 0) {
        if (cmd_table[i].handler(args) < 0) {
          if(strcmp(cmd, "q") == 0){
            npc_state.state = NPC_QUIT;
          }
         return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}

void init_sdb()
{
  /* Compile the regular expressions. */
  init_regex();

  /* Initialize the watchpoint pool. */
  init_wp_pool();
}