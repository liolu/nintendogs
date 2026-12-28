#include "engine.h"
#include "m2c.h"

#include "globals.h"
typedef void (*MIDmaCallback)(void *);
extern void func_020678fc(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_02068028(register const void *srcp, register void *destp, register u32 size);
#pragma thumb off
void func_020671f4(void *src, u32 size) {
    u32 dma    = data_02140754;
    void *dest = (void *) data_02153778;

    if (dma != (u32) -1) {
        func_020678fc(dma, src, dest, size, ((void *) 0), ((void *) 0));
    } else {
        func_02068028(src, dest, size);
    }
}
