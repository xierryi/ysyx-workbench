#include <assert.h>
#include <stdlib.h>
#include "iringbuf.h"

RingBuffer *iringbuf = NULL;

RingBuffer *IringBuf_create(int length);
void IringBuf_destroy(RingBuffer *buffer);

void init_IringBuf(int length) {
    iringbuf = IringBuf_create(length);
}

void free_IringBuf() {
    IringBuf_destroy(iringbuf);
}

RingBuffer *IringBuf_create(int length) {
    RingBuffer *buffer = calloc(1, sizeof(RingBuffer));
    buffer->length = length;
    buffer->start = 0;
    buffer->end = 0;
    buffer->buffer = calloc(buffer->length, sizeof(Decode));
    return buffer;
}

void IringBuf_destroy(RingBuffer *buffer) {
    if(buffer) {
        free(buffer->buffer);
        free(buffer);
    }
}

int IringBuf_write(Decode *data, int length) {
    assert(data != NULL);
    assert(iringbuf != NULL);
    assert(length > 0);
    for (int i = 0; i < length; i++)
    {
        iringbuf->buffer[iringbuf->end] = data[i];
        iringbuf->end = (iringbuf->end + 1) % iringbuf->length;

        if(iringbuf->start == iringbuf->end) {
            iringbuf->start = (iringbuf->start + 1) % iringbuf->length;
        }
    }
    return length;
}

int IringBuf_read(Decode *target, int amount) {
    assert(iringbuf != NULL);
    assert(iringbuf->buffer != NULL);
    int available;
    if(iringbuf->end >= iringbuf->start) {
        available = iringbuf->end - iringbuf->start;
    }
    else {
        available = iringbuf->end - iringbuf->start + iringbuf->length;
    }

    int read_count = (amount < available) ? amount : available;

    for (int i = 0; i < read_count; i++)
    {
        target[i] = iringbuf->buffer[iringbuf->start];
        iringbuf->start = (iringbuf->start + 1) % iringbuf->length;
    }
    return read_count;
}
