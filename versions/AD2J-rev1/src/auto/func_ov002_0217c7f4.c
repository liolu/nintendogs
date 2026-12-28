/* compiler: 1.2/base */
/* func_ov002_02180b08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_020280ec(u8 *p);
extern s32 func_02025134(u8 *p, u32 a, s32 b);
extern void func_02025034(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_020351a0(u8 *p);
extern s32 func_02038094(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_0217c7f4(u8 *p) {
    s32 v;
    s32 r;

    v = func_020280ec(p);
    r = func_02025134(p, 23, -((s32) (((s64) v * (-249) + 0x800) >> 12)));
    if (r == 0) {
        v = func_020280ec(p);
        func_02025034(p, 24, 45, -((s32) (((s64) v * (74) + 0x800) >> 12)));
    }
    if (func_020351a0(p) == 0) {
        return;
    }
    if (*(u16 *) data_02153708 == 1 || *(u16 *) data_02153708 == 4) {
        func_0203e2b8(p, 0x3ab);
        return;
    }
    switch (func_02038094(p)) {
        case 0:
            func_0203e2b8(p, 0x3ab);
            return;
        case 1:
            func_0203e2b8(p, 0x3ad);
            return;
        case 2:
            func_0203e2b8(p, 0x3ae);
            return;
        case 3:
            func_0203e2b8(p, 0x3af);
            return;
    }
}
