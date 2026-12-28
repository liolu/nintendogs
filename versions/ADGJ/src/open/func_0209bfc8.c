#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0209d4f0(u32, void *, void *, u32, void *, void *);
void func_0209dc1c(void *, void *, u32);

void func_0209bfc8(void *src, u32 destSlotAddr, u32 size) {
    u32 dma = data_0213c320;

    if (dma != (u32) -1) {
        func_0209d4f0(dma, src, (void *) (0x6898000 + destSlotAddr), size, ((void *) 0), ((void *) 0));
    } else {
        func_0209dc1c(src, (void *) (0x6898000 + destSlotAddr), size);
    }
}
