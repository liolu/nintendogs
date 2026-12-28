/* compiler: 1.2/base */
/* func_0201be64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213830c;
extern int func_02026fa8(int p);
extern void func_0201d214(int p);
extern void func_020357c0(int p, int a);
extern int func_02034f40(int p);
extern void func_0203e280(int p, int a, int b);
extern int func_ov002_02193e98(int p);
extern int func_020351a0(int p);
extern void func_0203e2b8(int p, int a);
extern s32 func_02024ce8(int p, int a, int b, u32 c);
extern s32 func_02024de8(int p, int a, u32 b);
extern u32 func_020280ec(int p);

void func_0201be88(int param_1) {
    s32 iVar1;

    if (func_02024de8(param_1, 24,
                      0 - ((u32) ((s32) (((s64) (s32) (func_020280ec(param_1)) * (s64) (s32) (85) + 0x800) >> 12)))) == 0) {
        func_02024ce8(param_1, 24, 37,
                      0 - ((u32) ((s32) (((s64) (s32) (func_020280ec(param_1)) * (s64) (s32) (126) + 0x800) >> 12))));
    }
    if (func_02026fa8(param_1) != 0) {
        ((void (*)(int))(*(u32 *) ((u8 *) &data_0213830c + 12)))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar1 = func_02034f40(param_1);
    if (iVar1 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (iVar1 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (iVar1 + 0x90) != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 1;
        }
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 8;
        }
    }
call:
    iVar1 = func_ov002_02193e98(param_1);
    goto check;
zero:
    iVar1 = 0;
check:
    if (iVar1 != 0) {
        return;
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    func_0203e2b8(param_1, 10);
}
