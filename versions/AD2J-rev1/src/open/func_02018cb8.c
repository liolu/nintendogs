/* compiler: 1.2/base */
/* func_02018c94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];
extern s32 func_020280ec(u8 *p);
extern s32 func_02024ce8(u8 *p, int a, int b, s32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, int v);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, int a, int b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, int v);

static inline s32 FXM(s32 x, s32 k) {
    s64 v = (s64) x * k + 0x800;
    return (s32) (v >> 12);
}

void func_02018cb8(u8 *param_1) {
    s32 iVar2;
    u8 *iVar5;
    s32 r;

    r     = func_020280ec(param_1);
    iVar2 = func_02024ce8(param_1, 0x17, 0x25, -FXM(r, 0x62));
    if (iVar2 == 0) {
        r = func_020280ec(param_1);
        func_02024ce8(param_1, 0x25, 0x3c, -FXM(r, 0x2f));
    }
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        (*(void (**)(u8 *))(data_0213830c + 4))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar5 = func_02034f40(param_1);
    if (iVar5 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (iVar5 + 0x90) == 4) {
        goto b4;
    }
    if (*(s16 *) (iVar5 + 0x90) != 7) {
        goto after;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(s32 *) (param_1 + 0x188) = 1;
        }
    }
    goto after;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(s32 *) (param_1 + 0x188) = 8;
        }
    }
after:
    iVar2 = func_ov002_02193e98(param_1);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e2b8(param_1, 5);
}
