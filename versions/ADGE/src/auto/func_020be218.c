/* compiler: 1.2/base */
/* func_020d4610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02155660;
extern s32 func_020c0178(u8 *p);
extern s32 func_02064698(s32 a, s32 b);
extern s32 func_020645f0(s32 a, void *b, s32 c);
extern void func_020bd758(void);
extern void func_020bd8fc(void);
extern void func_020bfd2c(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, u16 *g);
extern void func_020c07c8(s32 a);
extern s32 func_020c07ec(void);

void func_020be218(u8 *param_1) {
    u16 asStack_c[2];
    s32 iVar5;
    s32 iVar6;
    s32 uVar1;
    s32 bVar2;
    u8 *P;
    void (*pcVar7)(u8 *);

    iVar5 = func_020c0178(param_1);
    if (iVar5 == 0) {
        return;
    }
    uVar1 = *(u16 *) (param_1 + 8);
    if (uVar1 > 7) {
        goto gt7;
    }
    if (uVar1 >= 7) {
        goto case7;
    }
    if (uVar1 > 2) {
        return;
    }
    if (uVar1 < 0) {
        return;
    }
    if (uVar1 == 0) {
        goto case0;
    }
    if (uVar1 == 2) {
        return;
    }
    return;
gt7:
    if (uVar1 == 9) {
        goto case9;
    }
    return;
case0:
    P     = data_02155660;
    iVar6 = *(s32 *) (P + 0x24);
    if (iVar6 == 1) {
        goto c1;
    }
    if (iVar6 == 2) {
        goto c2;
    }
    if (iVar6 == 3) {
        goto c3;
    }
    return;
c1:
    if (*(s16 *) (P + 0x30) == 0) {
        *(s16 *) (P + 0x30) = 1;
    }
    return;
c2:
    iVar5        = func_020645f0(5, func_020bd758, 0);
    asStack_c[0] = iVar5;
    if (asStack_c[0] != 0) {
        return;
    }
    P = data_02155660;
    func_020bfd2c(func_020bd8fc, *(s32 *) (P + 0x10), (u16) * (s32 *) (P + 0xc), *(s32 *) (P + 8), (u16) * (s32 *) (P + 4), 0,
                  asStack_c);
    return;
c3:
    if (*(s16 *) (P + 0x30) == 0) {
        *(s16 *) (P + 0x30) = 1;
    }
    return;
case7:
    P = data_02155660;
    if (*(s16 *) (P + 0x50) <= 0) {
        goto tail7;
    }
    if (*(u8 *) (param_1 + 0x14) == 3 && *(u8 *) (param_1 + 0x15) == 6 && *(u8 *) (param_1 + 0x16) == 0) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (bVar2 == 0) {
        iVar5 = func_02064698(0, *(u16 *) (param_1 + 0x10));
        if (iVar5 == 2) {
            return;
        }
        P = data_02155660;
        if (*(s32 *) (P + 0x2c) == 1) {
            return;
        }
        *(s32 *) (P + 0x2c)             = 1;
        P                               = data_02155660;
        *(s16 *) (P + 0x28)             = iVar5;
        *(s16 *) (data_02155660 + 0x2a) = 13;
        return;
    }
tail7:
    P      = data_02155660;
    pcVar7 = *(void (**)(u8 *))(P + 0x18);
    if (pcVar7 != 0) {
        pcVar7(param_1);
    }
    func_020c07c8(*(u16 *) (param_1 + 0x10));
    return;
case9:
    if (*(s32 *) (data_02155660 + 0x40) == 0) {
        return;
    }
    if (func_020c07ec() != 0) {
        return;
    }
    P = data_02155660;
    if (*(s32 *) (P + 0x2c) == 1) {
        return;
    }
    *(s32 *) (P + 0x2c)             = 1;
    P                               = data_02155660;
    *(s16 *) (P + 0x28)             = 20;
    *(s16 *) (data_02155660 + 0x2a) = 8;
    return;
}
