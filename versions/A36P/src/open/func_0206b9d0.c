#include "engine.h"
#include "m2c.h"

#include "globals.h"
typedef void (*MIDmaCallback)(void *);
extern void func_0206c0d8(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0206c804(register const void *srcp, register void *destp, register u32 size);
#pragma thumb off
void func_0206b9d0(void *src, u32 size) {
    u32 dma    = data_0213e4dc;
    void *dest = (void *) data_02150e78;

    if (dma != (u32) -1) {
        func_0206c0d8(dma, src, dest, size, ((void *) 0), ((void *) 0));
    } else {
        func_0206c804(src, dest, size);
    }
}
