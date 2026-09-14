#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "../utils/disasm.h"

void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);

void itrace_output(int inst, int pc) {
    char buf[128];
    char *p = buf;

    int ilen = 4;
    p += snprintf(p, sizeof(buf), "0x%8x: ", pc);
    for (int j = ilen - 1; j >= 0; j --) {
        p += snprintf(p, 4, " %02x", (inst >> (j * 8)) & 0xFF);
    }
    // memset(p, ' ', space_len);
    // p += space_len;
    printf("1111111111111111\n");
    disassemble(p, buf + sizeof(buf) - p, pc, (uint8_t *)&inst, ilen);
    printf("%s\n",buf);
    memset(buf, 0, sizeof(buf));
    p = buf;
}

