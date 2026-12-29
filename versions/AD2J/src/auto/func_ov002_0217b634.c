/* compiler: 1.2/base */
/* func_ov002_02180b08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02031a64(u8 *p);
extern s32 func_0202eaac(u8 *p, u32 a, s32 b);
extern void func_0202e9ac(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_0203eb18(u8 *p);
extern s32 func_02041a0c(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

void func_ov002_0217b634(u8 *p) {
    s32 v;
    s32 r;

    v = func_02031a64(p);
    r = func_0202eaac(p, 23, -((s32) (((s64) v * (-249) + 0x800) >> 12)));
    if (r == 0) {
        v = func_02031a64(p);
        func_0202e9ac(p, 24, 45, -((s32) (((s64) v * (74) + 0x800) >> 12)));
    }
    if (func_0203eb18(p) == 0) {
        return;
    }
    if (*(u16 *) data_021554b0 == 1 || *(u16 *) data_021554b0 == 4) {
        func_02047c30(p, 0x3ab);
        return;
    }
    switch (func_02041a0c(p)) {
        case 0:
            func_02047c30(p, 0x3ab);
            return;
        case 1:
            func_02047c30(p, 0x3ad);
            return;
        case 2:
            func_02047c30(p, 0x3ae);
            return;
        case 3:
            func_02047c30(p, 0x3af);
            return;
    }
}
