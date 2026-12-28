/* compiler: 1.2/base */
/* func_020199bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];

s32 func_020280ec(u8 *p);
s32 func_02024ce8(u8 *p, s32 a, s32 b, s32 c);
s32 func_02026fa8(u8 *p);
void func_0201d214(u8 *p);
void func_020357c0(u8 *p, s32 a);
s32 func_02034f40(u8 *p);
void func_0203e280(u8 *p, s32 a, s32 b);
s32 func_ov002_02193e98(u8 *p);
s32 func_020351a0(u8 *p);
void func_0203e2b8(u8 *p, s32 v);

void func_020199e0(u8 *param_1) {
    s32 iVar2;

    iVar2 = func_02024ce8(param_1, 23, 37, -((s32) (((s64) (func_020280ec(param_1)) * (98) + 0x800) >> 12)));
    if (iVar2 == 0) {
        func_02024ce8(param_1, 37, 60, -((s32) (((s64) (func_020280ec(param_1)) * (47) + 0x800) >> 12)));
    }
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 12)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar2 = func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    switch (*(s16 *) ((u8 *) iVar2 + 0x90)) {
        case 4:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    iVar2 = func_ov002_02193e98(param_1);
    goto done;
zero:
    iVar2 = 0;
done:
    if (iVar2 != 0) {
        return;
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    func_0203e2b8(param_1, 8);
}
