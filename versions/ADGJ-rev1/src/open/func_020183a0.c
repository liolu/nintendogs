/* compiler: 1.2/base */
/* func_0201837c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];

extern s32 func_020280ec(u8 *p);
extern s32 func_02024de8(u8 *p, u32 a, s32 b);
extern s32 func_02024ce8(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, u32 a);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_020183a0(u8 *p) {
    s32 v;
    s32 iVar2;
    u8 *iv1;

    v     = func_020280ec(p);
    iVar2 = func_02024de8(p, 20, -((s32) (((s64) (v) * (-20) + 0x800) >> 12)));
    if (iVar2 == 0) {
        v = func_020280ec(p);
        func_02024ce8(p, 30, 65, -((s32) (((s64) (v) * (11) + 0x800) >> 12)));
    }
    if (func_02026fa8(p) != 0) {
        ((void (*)(u8 *)) * (u32 *) (data_0213830c + 0xc))(p);
    }
    func_0201d214(p);
    func_020357c0(p, 1);
    iv1 = func_02034f40(p);
    if (iv1 == 0) {
        goto zero;
    }
    func_0203e280(p, 2, 1);
    if (*(s16 *) (iv1 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (iv1 + 0x90) != 7) {
        goto done0;
    }
    goto c7;
c4:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 1;
    }
    goto done0;
c7:
    if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
        *(u32 *) (p + 0x188) = 8;
    }
done0:
    iVar2 = func_ov002_02193e98(p);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        return;
    }
    if (func_020351a0(p) == 0) {
        return;
    }
    func_0203e2b8(p, 12);
}
