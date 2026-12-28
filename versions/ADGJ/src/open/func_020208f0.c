/* compiler: 1.2/base */
/* func_02016f54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02137578[];
extern s32 func_0202e9ac(u8 *p, s32 a, s32 b, s32 c);
extern u32 func_02031a64(u8 *p);
extern s32 func_0202e660(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, s32 a);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 a);

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_020208f0(u8 *param_1) {
    u32 uVar1;
    s32 iVar2;

    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e9ac(param_1, 0xb, 0x1a, mulr(0x95, (s32) uVar1));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e9ac(param_1, 0x2a, 0x3c, mulr(100, (s32) uVar1));
    }
    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e660(param_1, 6, 0x1c, mulr(0x5d, (s32) uVar1));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e660(param_1, 0x2b, 0x42, mulr(-421, (s32) uVar1));
    }
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        ((void (*)(u8 *))(*(u32 *) (data_02137578 + 0x14)))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    if (*(s16 *) (iVar2 + 0x90) == 4) {
        goto case4;
    }
    if (*(s16 *) (iVar2 + 0x90) != 7) {
        goto callit;
    }
    goto case7;
case4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto callit;
case7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
callit:
    iVar2 = func_ov002_02192cd8(param_1);
    goto after;
zero:
    iVar2 = 0;
after:
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047c30(param_1, 0x7c);
}
