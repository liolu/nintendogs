/* compiler: 1.2/base */
/* func_020d4610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x14];
    s32 unk_40;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x10];
    s32 unk_24;
    s16 unk_28;
    u8 unk_2a[0x2];
    s32 unk_2c;
    s16 unk_30;
    u8 unk_32[0x1e];
    s16 unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x6];
    u16 unk_10;
    u8 unk_12[0x2];
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
} Obj;

extern s32 func_020c0178(u8 *p);
extern s32 func_02064698(s32 a, s32 b);
extern s32 func_020645f0(s32 a, void *b, s32 c);
extern void func_020bd758(void);
extern void func_020bd8fc(void);
extern void func_020bfd2c(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, u16 *g);
extern void func_020c07c8(s32 a);
extern s32 func_020c07ec(void);

void func_020be218(Obj *param_1) {
    u16 asStack_c[2];
    s32 iVar5;
    s32 iVar6;
    s32 uVar1;
    s32 bVar2;
    Unk1 *P;
    void (*pcVar7)(u8 *);

    iVar5 = func_020c0178((u8 *) param_1);
    if (iVar5 == 0) {
        return;
    }
    uVar1 = param_1->unk_08;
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
    P     = (Unk1 *) data_02155660;
    iVar6 = P->unk_24;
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
    if (P->unk_30 == 0) {
        P->unk_30 = 1;
    }
    return;
c2:
    iVar5        = func_020645f0(5, func_020bd758, 0);
    asStack_c[0] = iVar5;
    if (asStack_c[0] != 0) {
        return;
    }
    P = (Unk1 *) data_02155660;
    func_020bfd2c(func_020bd8fc, P->unk_10, (u16) P->unk_0c, P->unk_08, (u16) P->unk_04, 0, asStack_c);
    return;
c3:
    if (P->unk_30 == 0) {
        P->unk_30 = 1;
    }
    return;
case7:
    P = (Unk1 *) data_02155660;
    if (P->unk_50 <= 0) {
        goto tail7;
    }
    if (param_1->unk_14 == 3 && param_1->unk_15 == 6 && param_1->unk_16 == 0) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (bVar2 == 0) {
        iVar5 = func_02064698(0, param_1->unk_10);
        if (iVar5 == 2) {
            return;
        }
        P = (Unk1 *) data_02155660;
        if (P->unk_2c == 1) {
            return;
        }
        P->unk_2c                        = 1;
        P                                = (Unk1 *) data_02155660;
        P->unk_28                        = iVar5;
        ((Unk2 *) data_02155660)->unk_2a = 13;
        return;
    }
tail7:
    P      = (Unk1 *) data_02155660;
    pcVar7 = *(void (**)(u8 *))((u8 *) P + 0x18);
    if (pcVar7 != 0) {
        pcVar7((u8 *) param_1);
    }
    func_020c07c8(param_1->unk_10);
    return;
case9:
    if (((Unk2 *) data_02155660)->unk_40 == 0) {
        return;
    }
    if (func_020c07ec() != 0) {
        return;
    }
    P = (Unk1 *) data_02155660;
    if (P->unk_2c == 1) {
        return;
    }
    P->unk_2c                        = 1;
    P                                = (Unk1 *) data_02155660;
    P->unk_28                        = 20;
    ((Unk2 *) data_02155660)->unk_2a = 8;
}
