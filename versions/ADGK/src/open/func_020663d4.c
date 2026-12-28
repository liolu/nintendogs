#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020678fc(u32, void *, void *, u32, void *, void *);
void func_02068028(void *, void *, u32);

void func_020663d4(void *src, u32 destSlotAddr, u32 size) {
    u32 dma = data_02140754;

    if (dma != (u32) -1) {
        func_020678fc(dma, src, (void *) (0x6898000 + destSlotAddr), size, ((void *) 0), ((void *) 0));
    } else {
        func_02068028(src, (void *) (0x6898000 + destSlotAddr), size);
    }
}
