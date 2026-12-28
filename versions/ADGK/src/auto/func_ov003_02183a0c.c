/* compiler: 1.2/base */
/* func_ov003_0218596c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_020231f4(u8 *p);
extern s32 func_0202025c(u8 *p, u32 a, s32 b);
extern void func_0202015c(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_0203074c(u8 *p);
extern s32 func_020336b4(u8 *p);
extern void func_020399d8(u8 *p, u32 a);

void func_ov003_02183a0c(u8 *p) {
    s32 v;
    s32 r;

    v = func_020231f4(p);
    r = func_0202025c(p, 23, -((s32) (((s64) v * (-249) + 0x800) >> 12)));
    if (r == 0) {
        v = func_020231f4(p);
        func_0202015c(p, 24, 45, -((s32) (((s64) v * (74) + 0x800) >> 12)));
    }
    if (func_0203074c(p) == 0) {
        return;
    }
    if (*(u16 *) data_0215ca3c == 1 || *(u16 *) data_0215ca3c == 4) {
        func_020399d8(p, 0x3ab);
        return;
    }
    switch (func_020336b4(p)) {
        case 0:
            func_020399d8(p, 0x3ab);
            return;
        case 1:
            func_020399d8(p, 0x3ad);
            return;
        case 2:
            func_020399d8(p, 0x3ae);
            return;
        case 3:
            func_020399d8(p, 0x3af);
            return;
    }
}
