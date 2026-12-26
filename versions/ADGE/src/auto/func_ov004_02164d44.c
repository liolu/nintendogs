/* compiler: 1.2/base */
/* func_ov004_02166ca4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 func_02106ef0(void);
extern void func_021058ac(u32 a);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, u32 a);
extern s32 func_02022e04(u8 *p, u32 a);
extern s32 func_02022dc0(u8 *p);
extern s16 func_0203b920(u8 *p);
extern s32 func_0202d930(u8 *p, u32 a, u32 b, s32 c, u32 d, u32 e);
extern void func_02029248(u8 *p);
extern s32 func_0203535c(u8 *p);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(u32 a);
extern void func_020a5844(void);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov004_02164d44(u8 *param_1) {
    s32 bVar1;
    s32 iVar3;
    s32 sVar2;

    *(s32 *) (param_1 + 0x484) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3f0) = *(s32 *) (param_1 + 0x3f0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3fc) = *(s32 *) (0x3fc + param_1) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    bVar1                      = func_02106ef0();
    if (bVar1 != 0) {
        func_021058ac(*(u32 *) (0x484 + param_1));
    }
    *(u32 *) (param_1 + 0x26c) = 0x64000;
    *(u32 *) (param_1 + 0x270) = 0;
    *(u32 *) (param_1 + 0x274) = 0;
    func_0203910c(param_1);
    *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
    func_02037130(param_1, 0x300);
    bVar1 = func_02022e04(param_1, 0x47);
    if (bVar1 != 0) {
        goto check;
    }
    bVar1 = func_02022e04(param_1, 0x48);
    if (bVar1 != 0) {
        goto check;
    }
    iVar3 = *(u16 *) (param_1 + 0x112);
    if (iVar3 != 0) {
        iVar3 = 0;
        goto check2;
    }
    if (*(s16 *) (param_1 + 0xf0) == 0) {
        goto callp;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0x6f:
            iVar3 = 0;
            goto check2;
        default:
            goto callp;
    }
callp:
    if (func_02022dc0(param_1) == 0) {
        goto elsep;
    }
    sVar2 = func_0203b920(param_1);
    iVar3 = func_0202d930(param_1, 0, 0, sVar2, *(u8 *) (param_1 + 0xa5), 1);
    goto check2;
elsep:
    func_02029248(param_1);
    iVar3 = 0;
check2:
    if (iVar3 != 0) {
        return;
    }
check:
    iVar3 = func_0203535c(param_1);
    if (iVar3 != 0) {
        if (func_ov004_0216cadc() != 0) {
            func_ov004_0216c5f4(0);
        }
        func_020a5844();
        func_0203e5e8(param_1, 0x4ca);
    }
}
