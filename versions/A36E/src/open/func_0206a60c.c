#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206bb34(u32, void *, void *, u32, void *, void *);
void func_0206c260(void *, void *, u32);

void func_0206a60c(void *src, u32 destSlotAddr, u32 size) {
    u32 dma = data_0213b0fc;

    if (dma != (u32) -1) {
        func_0206bb34(dma, src, (void *) (0x6898000 + destSlotAddr), size, ((void *) 0), ((void *) 0));
    } else {
        func_0206c260(src, (void *) (0x6898000 + destSlotAddr), size);
    }
}
