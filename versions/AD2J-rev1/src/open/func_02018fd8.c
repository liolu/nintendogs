/* compiler: 1.2/base */
/* func_02018fb4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0213830c[];
extern int func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, int a);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, int a, int b);
extern int func_ov002_02193e98(u8 *p);
extern int func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, int a);
extern s32 func_020280ec(u8 *p);
extern s32 func_02024ce8(u8 *p, s32 a, s32 b, u32 c);

void func_02018fd8(u8 *param_1) {
    int iVar1;
    u8 *p;
    s16 st;
    s32 uVar1;

    uVar1 = func_020280ec(param_1);
    iVar1 = func_02024ce8(param_1, 23, 39, (u32) - ((s32) (((s64) (uVar1) * (115) + 0x800) >> 12)));
    if (iVar1 == 0) {
        uVar1 = func_020280ec(param_1);
        func_02024ce8(param_1, 45, 69, (u32) - ((s32) (((s64) (uVar1) * (122) + 0x800) >> 12)));
    }
    iVar1 = func_02026fa8(param_1);
    if (iVar1 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 4)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    p = func_02034f40(param_1);
    if (p == NULL) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    st = *(s16 *) (p + 0x90);
    if (st == 4) {
        goto c4;
    }
    if (st != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
call:
    iVar1 = func_ov002_02193e98(param_1);
    goto test;
zero:
    iVar1 = 0;
test:
    if (iVar1 != 0) {
        return;
    }
    iVar1 = func_020351a0(param_1);
    if (iVar1 == 0) {
        return;
    }
    func_0203e2b8(param_1, 4);
}
