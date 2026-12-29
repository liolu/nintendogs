#include "engine.h"
#include "m2c.h"

#include "globals.h"
typedef void (*MIDmaCallback)(void *);
extern void func_0209d4f0(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0209dc1c(register const void *srcp, register void *destp, register u32 size);
#pragma thumb off
void func_0209cde8(void *src, u32 size) {
    u32 dma    = data_0213c320;
    void *dest = (void *) data_02150798;

    if (dma != (u32) -1) {
        func_0209d4f0(dma, src, dest, size, ((void *) 0), ((void *) 0));
    } else {
        func_0209dc1c(src, dest, size);
    }
}
