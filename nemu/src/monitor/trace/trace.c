#include <stdlib.h>
#include <cpu/decode.h>
#include <trace.h>

void trace_log_gen(Decode *s) {
    char buf[128];
    char *p = buf;
    p += snprintf(p, sizeof(buf), FMT_WORD ":", s->pc);
    int ilen = s->dnpc - s->pc;
    int i;
    uint8_t *inst = (uint8_t *)&s->isa.inst;
    #ifdef CONFIG_ISA_x86
    for (i = 0; i < ilen; i ++) {
    #else
    for (i = ilen - 1; i >= 0; i --) {
    #endif
        p += snprintf(p, 4, " %02x", inst[i]);
    }
    int ilen_max = MUXDEF(CONFIG_ISA_x86, 8, 4);
    int space_len = ilen_max - ilen;
    if (space_len < 0) space_len = 0;
    space_len = space_len * 3 + 1;
    memset(p, ' ', space_len);
    p += space_len;

    void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
    disassemble(p, buf + sizeof(buf) - p,
        MUXDEF(CONFIG_ISA_x86, s->snpc, s->pc), (uint8_t *)&s->isa.inst, ilen);
    printf("%s\n",buf);
}