/* compiler: 1.2/base */
/* func_02019b50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];

u32 func_020280ec(u8 *p);
s32 func_02024ce8(u8 *p, u32 a, u32 b, u32 c);
s32 func_02026fa8(u8 *p);
void func_0201d214(u8 *p);
void func_020357c0(u8 *p, u32 a);
u8 *func_02034f40(u8 *p);
void func_0203e280(u8 *p, u32 a, u32 b);
s32 func_ov002_02193e98(u8 *p);
s32 func_020351a0(u8 *p);
void func_0203e2b8(u8 *p, u32 a);

void func_02019b74(u8 *param_1) {
    s32 iVar2;
    u32 uVar1;
    u8 *q;

    uVar1 = func_020280ec(param_1);
    iVar2 = func_02024ce8(param_1, 0x17, 0x25, ((u32) ((((s64) (s32) (uVar1)) * ((s64) (s32) (0x62)) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_020280ec(param_1);
        func_02024ce8(param_1, 0x25, 0x3c, ((u32) ((((s64) (s32) (uVar1)) * ((s64) (s32) (0x2f)) + 0x800) >> 12)));
    }
    if (func_02026fa8(param_1) != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 8)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    q = func_02034f40(param_1);
    if (q == 0) {
        goto LAB_zero;
    }
    func_0203e280(param_1, 2, 1);
    switch (*(s16 *) (q + 0x90)) {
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
    goto LAB_join;
LAB_zero:
    iVar2 = 0;
LAB_join:
    if (iVar2 != 0) {
        return;
    }
    if (func_020351a0(param_1) != 0) {
        func_0203e2b8(param_1, 7);
    }
}
