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


/* We use the POSIX regex functions to process regular expressions.
 * Type 'man regex' for more information about POSIX regex functions.
 */
#include <regex.h>
word_t vaddr_read();
enum {
  TK_NOTYPE = 256, 
  TK_POS, TK_NEG, TK_DEREF, 
  TK_EQ, TK_NEQ, TK_GT, TK_LT, TK_GE, TK_LE,
  TK_OR, TK_AND,TK_HEX,
  
  TK_NUM,TK_REG,TK_VAR,   ////*  reg ,var 's variant

  /* TODO: Add more token types */

};

static struct rule {
  const char *regex;
  int token_type;
} rules[] = {

  /* TODO: Add more rules.
   * Pay attention to the precedence level of different rules.
   */

  {"\\(", '('}, {"\\)", ')'},

  {" +", TK_NOTYPE},    // spaces
  {"\\+", '+'},         // plus


  ////* New added
  {"\\-", '-'}, {"\\/", '/'}, {"\\*",'*'},
  {"<", TK_LT}, {">", TK_GT}, {"<=", TK_LE}, {">=", TK_GE},
  {"==", TK_EQ}, {"!=", TK_NEQ},
  {"&&", TK_AND},
  {"\\|\\|", TK_OR},
  {"\\*", TK_DEREF},
  {"\\$[a-zA-Z]*[0-9]*",TK_REG},

  {"0[xX][0-9a-fA-F]+", TK_HEX},
  {"[0-9]+", TK_NUM},
  //{"[A-Za-z]\\w",TK_VAR},
};

#define NR_REGEX ARRLEN(rules)


static regex_t re[NR_REGEX] = {};////*  compile the regex

/* Rules are used for many times.
 * Therefore we compile them only once before any usage.
 */
void init_regex() {
  int i;
  char error_msg[128];
  int ret;

  for (i = 0; i < NR_REGEX; i ++) {
    ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);////*  compile the regex
    if (ret != 0) {////*  if compile failed
      regerror(ret, &re[i], error_msg, 128);////*  get the error message
      panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
    }
  }
}

typedef struct token {        ////* storage Tokens
  int type;
  char str[32];
} Token;

static Token tokens[100000] __attribute__((used)) = {};
static int nr_token __attribute__((used))  = 0;

static bool make_token(char *e) {           ////* recognize token
  int position = 0;
  int i;
  regmatch_t pmatch;

  nr_token = 0;

  while (e[position] != '\0') {
    /* Try all rules one by one. */
    for (i = 0; i < NR_REGEX; i ++) {
      if (regexec(&re[i], e + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0) {
        char *substr_start = e + position;
        int substr_len = pmatch.rm_eo;

        // Log("match rules[%d] = \"%s\" at position %d with len %d: %.*s",
        //     i, rules[i].regex, position, substr_len, substr_len, substr_start);

        position += substr_len;

        /* TODO: Now a new token is recognized with rules[i]. Add codes
         * to record the token in the array `tokens'. For certain types
         * of tokens, some extra actions should be performed.
         */
        
        if (rules[i].token_type == TK_NOTYPE) break; //

        tokens[nr_token].type = rules[i].token_type;     ////* pass on the token
        // switch (rules[i].token_type) {
        //   case '+':
        //   case '-':
        //   case '*':
        //   case '/':
        //   case TK_NUM:
        //   case TK_REG:
        //   case TK_VAR:
        //   case TK_LT:
        //   case TK_GT:
        //   case TK_LE:
        //   case TK_GE:
        //   case TK_EQ:
        //   case TK_NEQ:
        //   case TK_AND:
        //   case TK_OR:             
          strncpy(tokens[nr_token].str, substr_start, substr_len);
          tokens[nr_token].str[substr_len] = '\0';
        //}
        nr_token ++;      ////* pass on the next token positon
        break;    
      }
    }

    if (i == NR_REGEX) {
      printf("no match at position %d\n%s\n%*.s^\n", position, e, position, "");
      return false;
    }
  }

  return true;
}

bool check_parentheses(int p, int q)    ////* check () function && check () nums
{
  int par = 0;
  if(tokens[p].type != '(' || tokens[q].type != ')') return false;     //{puts("bool_check go wrong. first"); return false;}///////////
  for(int i = p; i <= q; i++)
  {
    if(tokens[i].type == '(') 
    {
      if(par >= 0)par++;
      else return false;// {puts("bool_check go wrong. two"); return false;}
    }
    else if(tokens[i].type == ')')     
    {
      par--;
      if(par == 0 && i != q)return false;
    }
  }
  if(par == 0 && tokens[q].type == ')') return true;
  else return false; //{puts("bool_check go wrong. three"); return false;}

}

int find_osl(int p, int q)         ////* find operation symbol's position
{
  int res = -1, pars = 0;
  int op_type = 0;
  for(int i = p; i <= q; i++)
  {
    int tmp_type = 0;
    //printf("every time i = %d \n\n", i);
    if(tokens[i].type == '(') pars ++; //{pars++;printf("i = %d, pars++ = %d\n", i, pars);}
    else if(tokens[i].type == ')') pars --; //{pars--;printf("i = %d, pars-- = %d\n", i, pars);}

    else 
    {
      switch(tokens[i].type)
      {
        case '+': case '-': tmp_type = 4; break;
        case '*': tmp_type = 2; break;
        case '/': tmp_type = 2; break;
        case TK_LT: case TK_GT: case TK_LE: case TK_GE: tmp_type = 5; break;
        case TK_EQ: case TK_NEQ:  case TK_AND: case TK_OR : tmp_type = 5; break;
        case TK_DEREF: tmp_type = 6; break;
        case TK_REG: tmp_type = 7; break;/////////////
                                         /////////// Reg 
        case TK_NUM: case TK_HEX: break;
        default:assert(0);break;
      }
    }
    if( tmp_type >= op_type && pars == 0) ////// Perfect
    {
      op_type = tmp_type;
      res = i;
    }

  }
  if(pars != 0) {printf("why?\n");return -1;}
  return res;
}

////* eval(p, q)
word_t eval(int p, int q) {
  //printf("p = %d,                  q = %d\n", p, q);
  if (p > q) {        
    /* Bad expression */
    puts("Something go wrong.");
    printf("%d  %d \n", p, q);
    assert(0);
    return -1;
  }
  else if (p == q) {
    /* Single token.
     * For now this token should be a number.
     * Return the value of the number.
     */
    if(tokens[p].type == TK_NUM)       ////*judge STR type
    {
      int res; res = strtol(tokens[p].str, NULL, 10);
      return res;
    } 
    else if (tokens[p].type == TK_HEX)
    {
      int resx; resx = strtol(tokens[p].str, NULL, 16);
      return resx;
    }
    else{ puts("Wrong single thing."); return 0;}
  }
  else if (check_parentheses(p, q) == true) {
    /* The expression is surrounded by a matched pair of parentheses.
     * If that is the case, just throw away the parentheses.
     */
                            //////* seems no need to write
    return eval(p + 1, q - 1);
  }
  else {                            ///// * find (operation symbol)+-*/
    /* We should do more things here. */
    //printf("p = %d, q = %d\n", p, q);
    int sy = find_osl(p, q);//printf("find_osl.position = %d\n", sy);
    word_t val_1 = eval(p, sy - 1);
    word_t val_2 = eval(sy + 1, q);

    if(sy <= 0)
    {
      puts("Wrong expression, please enter correcet foramt");
      return 0;
    }
    switch(tokens[sy].type)
    {
      case '+':return val_1 + val_2;
      case '-':return val_1 - val_2;
      case '*':return val_1 * val_2;
      case '/':if(val_2 != 0){return (sword_t)val_1 / (sword_t)val_2;}
               else return 0;                     ////* strange  dealing
      case TK_DEREF: return vaddr_read(val_2, 4);



      case TK_LT: return val_1 < val_2;
      case TK_GT: return val_1 > val_2;
      case TK_LE: return val_1 <= val_2;
      case TK_GE: return val_1 >= val_2;
      case TK_EQ: return val_1 == val_2;
      case TK_NEQ:return val_1 != val_2;
      case TK_AND:return val_1 && val_2;
      case TK_OR: return val_1 || val_2;

      default:assert(0);             
    }
  }
}


word_t expr(char *e, bool *success) {      
  if (!make_token(e)) {
    *success = false;
    return 0;
  }
  //printf("nr_tokens: %d\n", nr_token);
  ///// isa_reg_str2val();
  /* TODO: Insert codes to evaluate the expression. */
  ////*need to replenish the function eval();
  // TODO();
  //eval(p, q)
  for (int i = 0; i < nr_token; i ++)
  {
    /// judge deref
    if (tokens[i].type == '*' && (i == 0 || (tokens[i - 1].type == '+' ||
      tokens[i - 1].type == '-' || tokens[i - 1].type == '*' ||tokens[i - 1].type == '/'))) 
    {
      tokens[i].type = TK_DEREF;
    }

    /// judge reg
    if (tokens[i].type == TK_REG)
    {
      bool success = false;
      word_t reg_val = isa_reg_str2val(tokens[i].str, &success);
      if (success) 
      {
        tokens[i].type = TK_HEX;
        sprintf(tokens[i].str, "0x%08x", reg_val);
      }
      else
      {
        printf(" Reg declare go wrong\n"); assert(0);    
      }
    }
    ///judge hex
    
    if (tokens[i].type == TK_HEX)
    {
      int hex_val = strtol(tokens[i].str, NULL, 16);
      tokens[i].type = TK_NUM;
      sprintf(tokens[i].str, "%d", hex_val);
    }  



  }

  return eval(0, nr_token -1);
}

