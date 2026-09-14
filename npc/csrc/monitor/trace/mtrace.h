#ifndef __ITRACE_H__
#define __ITRACE_H__

enum {
    READ_MODE, WRITE_MODE
};

void mtrace_output(int inst, int pc);

#endif
