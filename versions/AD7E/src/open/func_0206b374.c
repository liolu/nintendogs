#include "engine.h"
#include "m2c.h"
#include "globals.h"


void func_0206c89c(u32, void *, void *, u32, void *, void *);
void func_0206cfc8(void *, void *, u32);

void func_0206b374(void *src, u32 destSlotAddr, u32 size) {
    u32 dma = data_0213ec1c;

    if (dma != (u32) -1) {
        func_0206c89c(dma, src, (void *) (0x6898000 + destSlotAddr), size, ((void *) 0), ((void *) 0));
    } else {
        func_0206cfc8(src, (void *) (0x6898000 + destSlotAddr), size);
    }
}
