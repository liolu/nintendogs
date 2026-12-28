/* compiler: 1.2/base */
/* func_0201850c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213830c;
extern s32 func_020280ec(u8 *p);
extern s32 func_02024de8(u8 *p, u32 a, s32 c);
extern s32 func_02024ce8(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, u32 a);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_02018530(u8 *p) {
    u8 *iv;
    s32 r;

    r = func_02024de8(p, 20, ((s32) (((s64) (func_020280ec(p)) * (-20) + 0x800) >> 12)));
    if (r == 0) {
        func_02024ce8(p, 30, 65, ((s32) (((s64) (func_020280ec(p)) * (11) + 0x800) >> 12)));
    }
    if (func_02026fa8(p) != 0) {
        ((void (*)(u8 *))(*(u32 *) ((u8 *) &data_0213830c + 8)))(p);
    }
    func_0201d214(p);
    func_020357c0(p, 1);
    iv = func_02034f40(p);
    if (iv != 0) {
        func_0203e280(p, 2, 1);
        switch (*(s16 *) (iv + 0x90)) {
            case 4:
                if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                    *(s32 *) (p + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                    *(s32 *) (p + 0x188) = 8;
                }
                break;
        }
        r = func_ov002_02193e98(p);
    } else {
        r = 0;
    }
    if (r != 0) {
        return;
    }
    if (func_020351a0(p) != 0) {
        func_0203e2b8(p, 11);
    }
}
