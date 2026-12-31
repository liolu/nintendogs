/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203d3ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x1b];
    s8 unk_a4;
    u8 pad_a5[0x1];
    s8 unk_a6;
    u8 pad_a7[0x41];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x8f2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern void func_0203db58(u8 *p);
extern s32 func_021060d4(void);
extern void func_0202914c(u8 *p, s32 a, s32 b, s32 c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_0203cda4(u8 *param_1) {
    s16 sVar1;
    s32 bVar2;
    s32 iVar3, iVar4;
    u32 uVar5;
    u32 *P;

    if (((Obj *) param_1)->unk_a4 == 3) {
        SwapByte(1, param_1 + 0x8b);
        *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x1a) = 10000;
    }
    func_0203db58(param_1);
    iVar3 = func_021060d4();
    if (((Obj *) param_1)->unk_88 != iVar3) {
        goto ELSE;
    }

    if (((Obj *) param_1)->unk_a6 == 3) {
        goto T3;
    }
    if (((Obj *) param_1)->unk_a6 == 4) {
        goto T4;
    }
    P     = *(u32 **) &data_0214b484;
    uVar5 = *P * 0x10dcd + 1;
    *P    = uVar5;
    iVar3 = (s16) (u16) ((((u32) (u16) uVar5) * 5u) >> 16);
    goto COMMON2;
T3:
    P     = *(u32 **) &data_0214b484;
    uVar5 = *P * 0x10dcd + 1;
    *P    = uVar5;
    iVar3 = (s16) ((u16) ((((u32) (u16) uVar5) * 5u) >> 16) + 10);
    goto COMMON2;
T4:
    P     = *(u32 **) &data_0214b484;
    uVar5 = *P * 0x10dcd + 1;
    *P    = uVar5;
    iVar3 = (s16) ((u16) ((((u32) (u16) uVar5) * 5u) >> 16) + 20);
COMMON2:
    sVar1 = ((Obj *) param_1)->unk_f0;
    if (sVar1 < 4) {
        goto A2;
    }
    if (sVar1 > 8) {
        goto A2;
    }
    bVar2 = 1;
    goto TEST2;
A2:
    if (sVar1 == 0x57) {
        bVar2 = 1;
        goto TEST2;
    }
    iVar4 = (s32) ((Obj *) param_1)->unk_e8;
    if (iVar4 < 0xf) {
        goto B2;
    }
    if (iVar4 <= 0x4b) {
        bVar2 = 1;
        goto TEST2;
    }
B2:
    if (iVar4 < 0x119) {
        goto C2;
    }
    if (iVar4 <= 0x13c) {
        bVar2 = 1;
        goto TEST2;
    }
C2:
    bVar2 = 0;
TEST2:
    if (bVar2) {
        bVar2 = 0;
        goto CHK2;
    }
    iVar4 = (s32) ((Obj *) param_1)->unk_e8;
    if (iVar4 < 0x477) {
        goto R2a;
    }
    if (iVar4 <= 0x47d) {
        bVar2 = 0;
        goto CHK2;
    }
R2a:
    if (iVar4 < 0x4c6) {
        goto R3a;
    }
    if (iVar4 <= 0x4c9) {
        bVar2 = 0;
        goto CHK2;
    }
R3a:
    if (sVar1 == 0x53) {
        bVar2 = 0;
        goto CHK2;
    }
    if (sVar1 == 0x54) {
        bVar2 = 0;
    } else {
        bVar2 = 1;
    }
CHK2:
    if (bVar2) {
        func_0202914c(param_1, 1, 2, iVar3);
    }
    return;

ELSE:
    if (((Obj *) param_1)->unk_a6 == 3) {
        goto E3;
    }
    if (((Obj *) param_1)->unk_a6 == 4) {
        goto E4;
    }
    P     = *(u32 **) &data_0214b484;
    uVar5 = *P * 0x10dcd + 1;
    *P    = uVar5;
    iVar3 = (s16) (u16) ((((u32) (u16) uVar5) * 5u) >> 16);
    goto COMMON1;
E3:
    P     = *(u32 **) &data_0214b484;
    uVar5 = *P * 0x10dcd + 1;
    *P    = uVar5;
    iVar3 = (s16) ((u16) ((((u32) (u16) uVar5) * 5u) >> 16) + 10);
    goto COMMON1;
E4:
    P     = *(u32 **) &data_0214b484;
    uVar5 = *P * 0x10dcd + 1;
    *P    = uVar5;
    iVar3 = (s16) ((u16) ((((u32) (u16) uVar5) * 5u) >> 16) + 20);
COMMON1:
    sVar1 = ((Obj *) param_1)->unk_f0;
    if (sVar1 < 4) {
        goto A1;
    }
    if (sVar1 > 8) {
        goto A1;
    }
    bVar2 = 1;
    goto TEST1;
A1:
    if (sVar1 == 0x57) {
        bVar2 = 1;
        goto TEST1;
    }
    iVar4 = (s32) ((Obj *) param_1)->unk_e8;
    if (iVar4 < 0xf) {
        goto B1;
    }
    if (iVar4 <= 0x4b) {
        bVar2 = 1;
        goto TEST1;
    }
B1:
    if (iVar4 < 0x119) {
        goto C1;
    }
    if (iVar4 <= 0x13c) {
        bVar2 = 1;
        goto TEST1;
    }
C1:
    bVar2 = 0;
TEST1:
    if (bVar2) {
        bVar2 = 0;
        goto CHK1;
    }
    iVar4 = (s32) ((Obj *) param_1)->unk_e8;
    if (iVar4 < 0x477) {
        goto R2b;
    }
    if (iVar4 <= 0x47d) {
        bVar2 = 0;
        goto CHK1;
    }
R2b:
    if (iVar4 < 0x4c6) {
        goto R3b;
    }
    if (iVar4 <= 0x4c9) {
        bVar2 = 0;
        goto CHK1;
    }
R3b:
    if (sVar1 == 0x53) {
        bVar2 = 0;
        goto CHK1;
    }
    if (sVar1 == 0x54) {
        bVar2 = 0;
    } else {
        bVar2 = 1;
    }
CHK1:
    if (bVar2) {
        func_0202914c(param_1, 1, 1, iVar3);
    }
}
