#include <common.h>
#include <utils.h>
#include <elf.h>

#define MAX_IRINGBUF 16

// itrace
typedef struct{
    word_t pc;
    uint32_t inst;
}ItraceNode;

ItraceNode iringbuf[MAX_IRINGBUF];
int p_cur = 0;
bool full = false;

void trace_inst(word_t pc, uint32_t inst){
    iringbuf[p_cur].pc = pc;
    iringbuf[p_cur].inst = inst;
    p_cur = (p_cur + 1) % MAX_IRINGBUF;
    if(p_cur == 0)full = true;
}
#ifdef CONFIG_ITRACE
void display_inst(){
    if(!full && !p_cur)return ;

    int end = p_cur;
    int i = full ? p_cur : 0;

    void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
    char buf[128];
    char *p;
    printf("Most recently executed instrucions\n");
    do{
        p = buf;
        p += sprintf(buf, "%s" FMT_WORD ": %08x ", (i+1)%MAX_IRINGBUF==end?" --> ":"  ",\
                iringbuf[i].pc, iringbuf[i].inst);
        disassemble(p, sizeof(buf) - (p - buf), iringbuf[i].pc, (uint8_t *)&iringbuf[i].inst, 4);

        if((i+1)%MAX_IRINGBUF == end)printf(ANSI_FG_RED);
        puts(buf);
    }while ((i = (i+1)%MAX_IRINGBUF) != end);
    puts(ANSI_NONE);
}
#endif
// mtrace
void display_pread(paddr_t addr, int len){
    printf("pread at " FMT_PADDR " len = %d\n", addr, len);
}
void display_pwrite(paddr_t addr, int len, word_t data){
    printf("pwrite at " FMT_PADDR " len = %d data = " FMT_WORD "\n", addr, len, data);
}

// ftrace
void trace_func_call(paddr_t pc, paddr_t target){
    printf("Call from " FMT_PADDR " to " FMT_PADDR "\n", pc, target);
}

void trace_func_ret(paddr_t pc){
    printf("Return to " FMT_PADDR "\n", pc);
}






