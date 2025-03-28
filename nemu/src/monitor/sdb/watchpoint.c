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

#include "sdb.h"
#include <stdlib.h>
#include <string.h>

#define NR_WP 32

typedef struct watchpoint {
  int NO;
  struct watchpoint *next;
  char expre[1000];
  word_t value;  ////* watchpoint value = expr(&args (or) wp_new->args, &success)

  /* TODO: Add more members if necessary */

} WP;

static WP wp_pool[NR_WP] = {};
static WP *head = NULL, *free_ = NULL;

void init_wp_pool() {
  int i;
  for (i = 0; i < NR_WP; i ++) {
    wp_pool[i].NO = i;
    wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
  }

  head = NULL;//*  head is the head of watchpoint list
  free_ = wp_pool;
}

/* TODO: Implement the functionality of watchpoint */
////////need to write
WP* new_wp();
void free_wp(WP *wp);

WP* new_wp() {
  if (free_ == NULL) 
  {
    printf("No enough watchpoints.\n");
    assert(0);
  }

  WP *p = free_;    ////* struct pass on
  free_ = free_->next;
  p->next = head;
  head = p;
  return p;
}

void free_wp(WP *wp)
{
  WP *p = head;
  if(p == wp) head = NULL;//*  delete head
  else
  {
    while(p->next != wp) p = p->next;////*  find wp
    assert(p != NULL);
    p->next = wp->next;////*  delete wp from head
  }
  wp->next = free_;////*  free_ is the head of free list
  free_ = wp;////*  wp is the new head of free list

}

void set_wp(char *args)//, word_t res)  /////* set watchpoint
{
  WP *p = new_wp();
  //p->expre = 0; //initailize
  bool success = true;
  word_t res = expr(args, &success);
  strcpy(p->expre, args);//////////
  p->value = res;
  while(p != NULL)
  {
    printf("watchpoint %d expression: %s\n", p->NO, p->expre);
    printf("  watchpoint %d value: %d\n", p->NO, p->value);
    puts("");
    p = p->next;
  }
}

void delete_wp(int n)
{
  if(n < 0 || n >= NR_WP)
  {
    printf("Invalid watchpoint number.\n");
    printf("Try again. Num should be smaller32\n");
    assert(0);
    return;
  }
  WP *p = &wp_pool[n];
  free_wp(p);
  puts("Delete watchpoint successfully.\n");
  printf("Delete watchpoint %d: %s\n", p->NO, p->expre);
}

void watchpoint_display()
{
  WP *p = head;
  if(p == NULL) printf("No watchpoints.\n");
  while(p != NULL)
  {
    printf("watchpoint %d expression: %s\n", p->NO, p->expre);
    printf("watchpoint value: %d\n", p->value);
    puts("");
    p = p->next;
  }
}


bool check_wp()
{
  WP *p = head;
  if(!p)return true;

  while(p)
  {
    bool suc = true;
    word_t new = expr(p->expre, &suc);
    if(p->value != new) //*  if the value of watchpoint is changed
    {
      printf("Watchpoint %d: %s\n", p->NO, p->expre);
      printf("  Old value = %d\n", p->value);
      printf("  New value = %d\n", new);
      p->value = new;
      return false;
    }

    p = p->next;
  }
  return true;
}
