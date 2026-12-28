/* compiler: 1.2/base */
/* func_ov003_02180b08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02028194(u8 *p);
extern s32 func_020251fc(u8 *p, u32 a, s32 b);
extern void func_020250fc(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_020356ec(u8 *p);
extern s32 func_02038654(u8 *p);
extern void func_0203e978(u8 *p, u32 a);

void func_ov003_02180a28(u8 *p) {
    s32 v;
    s32 r;

    v = func_02028194(p);
    r = func_020251fc(p, 23, -((s32) (((s64) v * (-249) + 0x800) >> 12)));
    if (r == 0) {
        v = func_02028194(p);
        func_020250fc(p, 24, 45, -((s32) (((s64) v * (74) + 0x800) >> 12)));
    }
    if (func_020356ec(p) == 0) {
        return;
    }
    if (*(u16 *) data_02159b14 == 1 || *(u16 *) data_02159b14 == 4) {
        func_0203e978(p, 0x3ab);
        return;
    }
    switch (func_02038654(p)) {
        case 0:
            func_0203e978(p, 0x3ab);
            return;
        case 1:
            func_0203e978(p, 0x3ad);
            return;
        case 2:
            func_0203e978(p, 0x3ae);
            return;
        case 3:
            func_0203e978(p, 0x3af);
            return;
    }
}
