/* compiler: 1.2/base */
/* func_02026058 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
void func_02026000(u8 *o) {
    s32 v = *(s32 *) (*(u8 **) (o + 0x9e4) + 0xc);
    s32 k;
    if (v < 0xccd) {
        k = 0;
    } else if (v <= 0x119a) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
        case 0:
            *(s32 *) (o + 0x240) = ((s32) (((s64) (v) * (0x80) + 0x800) >> 12));
            break;
        case 1:
            *(s32 *) (o + 0x240) = ((s32) (((s64) (v) * (0x70) + 0x800) >> 12));
            break;
        case 2:
            *(s32 *) (o + 0x240) = ((s32) (((s64) (v) * (0x60) + 0x800) >> 12));
            break;
    }
    *(s32 *) (o + 0x244) = 0x180;
    *(s32 *) (o + 0x24c) = 0x668;
}
