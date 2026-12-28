/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_020ca628 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02061c68(void);
extern u32 data_02154b10;
extern u32 data_02154b20;

void func_02111898(void) {
    s32 uVar3;
    s32 uVar4;
    s32 a;
    s32 W;

    uVar3 = func_02061c68();
    uVar4 = func_02061c68();
    {
        s32 q = (uVar4 << 12) / 32767;
        a     = q;
    }
    W                       = (s32) (((s64) a * 1474560 + 0x800) >> 12);
    *(u16 *) &data_02154b10 = (u16) (((s64) W * 0xb60b60b60bLL + ((s64) 0x800 << 32)) >> 44);
    if (uVar3 < 0x3fff) {
        *(u32 *) &data_02154b20 = 0x1000;
        return;
    }
    if (uVar3 < 0x5fff) {
        *(u32 *) &data_02154b20 = 0x3000;
    } else {
        *(u32 *) &data_02154b20 = 0xa000;
    }
}
