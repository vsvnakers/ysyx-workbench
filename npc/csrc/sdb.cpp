#include "../include/common.h"
#include <readline/readline.h>
#include <readline/history.h>

static int is_batch_mode = false;

void init_regex()
{
  printf("init_regex \n \n");
}

// static char* rl_gets() {
//   static char *line_read = NULL;

//   if (line_read) {
//     free(line_read);
//     line_read = NULL;
//   }

//   line_read = readline("(npc)");

//   if (line_read && *line_read) {
//     add_history(line_read);
//   }

//   return line_read;
// }

void sdb_set_batch_mode()
{
  is_batch_mode = true;
}

void init_sdb()
{
  /* Compile the regular expressions. */
  init_regex();

  //   /* Initialize the watchpoint pool. */
  //   init_wp_pool();
}