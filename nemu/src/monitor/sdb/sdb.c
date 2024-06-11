/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <isa.h>
#include <cpu/cpu.h>
#include <readline/readline.h>
#include <readline/history.h>
#include "sdb.h"



static int is_batch_mode = false;

void init_regex();
void init_wp_pool();
word_t vaddr_read();

void set_wp();
void delete_wp();
void watchpoint_display();
static int test_expr();

/* We use the `readline' library to provide more flexibility to read from stdin. */
static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(nemu) ");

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
  else set_wp(args);//, res);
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
static int cmd_t(char *args)
{
  test_expr();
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

  { "t", "Test expression only", cmd_t},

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

void sdb_set_batch_mode() {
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

#ifdef CONFIG_DEVICE
    extern void sdl_clear_event_queue();
    sdl_clear_event_queue();
#endif

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_table[i].name) == 0) {
        if (cmd_table[i].handler(args) < 0) {
          if(strcmp(cmd, "q") == 0){
            nemu_state.state = NEMU_QUIT;
          }
         return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}


static int test_expr() {
  FILE *fp = fopen("/home/ysyx/ysyx-workbench/nemu/tools/gen-expr/build/input", "r");
  if (fp == NULL) perror("test_expr error");

  char *e = NULL;
  word_t correct_res; size_t len = 0; ssize_t read;
  bool success = true;
  while (true) {
    if(fscanf(fp, "%u ", &correct_res) == -1) break;
    read = getline(&e, &len, fp);
    e[read-1] = '\0';
    
    word_t res = expr(e, &success);
    assert(success);
    if (res != correct_res) {
      puts(e);
      printf("expected: %u, got: %u\n", correct_res, res);
      puts("");
    }
  }
  fclose(fp);
  if (e) free(e);
  printf("Expression test pass!\n");
  puts("");
  return 0;
}

void init_sdb() {
  /* Compile the regular expressions. */
  init_regex();

  /* Initialize the watchpoint pool. */
  init_wp_pool();

}
