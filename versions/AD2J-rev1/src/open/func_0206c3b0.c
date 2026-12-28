#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206d8d8(u32, void *, void *, u32, void *, void *);
void func_0206e004(void *, void *, u32);

void func_0206c3b0(void *src, u32 destSlotAddr, u32 size) {
    u32 dma = data_0213b3c4;

    if (dma != (u32) -1) {
        func_0206d8d8(dma, src, (void *) (0x6898000 + destSlotAddr), size, ((void *) 0), ((void *) 0));
    } else {
        func_0206e004(src, (void *) (0x6898000 + destSlotAddr), size);
    }
}
