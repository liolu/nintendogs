/* compiler: 1.2/base */
/* func_0201c17c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213830c[];
extern s32 func_020280ec(u8 *p);
extern void func_02024ce8(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, u32 a);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_0201c1a0(u8 *param_1) {
    s32 uVar1;
    s32 iVar1;
    u8 *r6;

    uVar1 = func_020280ec(param_1);
    func_02024ce8(param_1, 30, 49, -((s32) (((s64) (uVar1) * (258) + 0x800) >> 12)));
    iVar1 = func_02026fa8(param_1);
    if (iVar1 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_0213830c + 0xc)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    r6 = func_02034f40(param_1);
    if (r6 == NULL) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    switch (*(s16 *) (r6 + 0x90)) {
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
    iVar1 = func_ov002_02193e98(param_1);
    goto test;
zero:
    iVar1 = 0;
test:
    if (iVar1 != 0) {
        return;
    }
    if (func_020351a0(param_1) != 0) {
        func_0203e2b8(param_1, 8);
    }
}
