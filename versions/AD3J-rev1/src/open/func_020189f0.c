/* compiler: 1.2/base */
/* func_020189cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];
extern s32 func_020280ec(u8 *p);
extern void func_02024de8(u8 *p, s32 a, s32 b);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 a);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);

void func_020189f0(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;
    s16 *dummy;
    u8 *r5;
    s16 v;

    uVar1 = func_020280ec(param_1);
    func_02024de8(param_1, 106, ((s32) (((s64) (uVar1) * (34) + 0x800) >> 12)));
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 0xc)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    r5 = func_02034f40(param_1);
    if (r5 == NULL) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    v = *(s16 *) (r5 + 0x90);
    if (v == 4) {
        goto case4;
    }
    if (v != 7) {
        goto done;
    }
    goto case7;
case4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 1;
    }
    goto done;
case7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 8;
    }
done:
    iVar2 = func_ov002_02193e98(param_1);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        return;
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    func_0203e2b8(param_1, 8);
}
