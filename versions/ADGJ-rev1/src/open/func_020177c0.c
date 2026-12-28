/* compiler: 1.2/base */
/* func_0201779c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*FP)(u8 *);

extern s32 data_0213830c;
extern u32 func_020280ec(u8 *p);
extern s32 func_02024ce8(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 v);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);

void func_020177c0(u8 *param_1) {
    s32 iVar2;
    u32 uVar1;
    s16 sv;

    uVar1 = func_020280ec(param_1);
    iVar2 = func_02024ce8(param_1, 11, 36, ((u32) ((((s64) (s32) (uVar1) * (s64) (s32) (163)) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_020280ec(param_1);
        func_02024ce8(param_1, 46, 80, ((u32) ((((s64) (s32) (uVar1) * (s64) (s32) (94)) + 0x800) >> 12)));
    }
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        (*(FP *) ((u8 *) &data_0213830c + 4))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar2 = func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    sv = *(s16 *) (iVar2 + 0x90);
    if (sv == 4) {
        goto b4;
    }
    if (sv != 7) {
        goto a8;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 1;
    }
    goto a8;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 8;
    }
a8:
    iVar2 = func_ov002_02193e98(param_1);
    goto join;
zero:
    iVar2 = 0;
join:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0203e2b8(param_1, 0);
}
