/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_0208febc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0205d234(void);
extern u32 data_0215caa0;
extern u32 data_0215cab0;

void func_020cb6f0(void) {
    s32 uVar3;
    s32 uVar4;
    s32 a;
    s32 W;

    uVar3 = func_0205d234();
    uVar4 = func_0205d234();
    {
        s32 q = (uVar4 << 12) / 32767;
        a     = q;
    }
    W                       = (s32) (((s64) a * 1474560 + 0x800) >> 12);
    *(u16 *) &data_0215caa0 = (u16) (((s64) W * 0xb60b60b60bLL + ((s64) 0x800 << 32)) >> 44);
    if (uVar3 < 0x3fff) {
        *(u32 *) &data_0215cab0 = 0x1000;
        return;
    }
    if (uVar3 < 0x5fff) {
        *(u32 *) &data_0215cab0 = 0x3000;
    } else {
        *(u32 *) &data_0215cab0 = 0xa000;
    }
}
