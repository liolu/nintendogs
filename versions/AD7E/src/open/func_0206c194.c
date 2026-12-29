#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef void (*MIDmaCallback)(void *);
extern void func_0206c89c(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0206cfc8(register const void *srcp, register void *destp, register u32 size);
#pragma thumb off
void func_0206c194(void *src, u32 size) {
    u32 dma    = data_0213ec1c;
    void *dest = (void *) data_02151478;

    if (dma != (u32) -1) {
        func_0206c89c(dma, src, dest, size, ((void *) 0), ((void *) 0));
    } else {
        func_0206cfc8(src, dest, size);
    }
}
