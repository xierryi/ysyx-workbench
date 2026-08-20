#ifndef __IRINGBUF_H__
#define __IRINGBUF_H__

#include <cpu/decode.h>

typedef struct {
    Decode *buffer;
    int length;
    int start;
    int end;
} RingBuffer;

void init_IringBuf(int length);

void free_IringBuf();

int IringBuf_read(Decode *target, int amount);

int IringBuf_write(Decode *data, int length);

#endif
