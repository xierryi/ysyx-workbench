#ifndef __MTRACE_H__
#define __MTRACE_H__

enum {
    READ_MODE, WRITE_MODE
};

void mtrace_output(int inst, int pc);

#endif

