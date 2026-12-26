/* compiler: 1.2/base */
/* func_ov004_021697cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x14];
    u16 unk_112;
    u8 unk_114[0x18c];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern u8 *data_0214da84;
extern s32 func_02106ef0(void);
extern void func_021058ac(s32 a);
extern s32 func_02022dc0(u8 *p);
extern s16 func_0203b920(u8 *p);
extern s32 func_0202d930(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029248(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern s32 func_0203535c(u8 *p);

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T3;

void func_ov004_0216786c(Obj *param_1, s32 param_2, u16 param_3, s32 param_4) {
    s32 bVar1;
    s32 iVar3;
    s32 idx;
    Unk3 *obj;
    s16 sVar2;
    u32 uVar5;
    T3 loc;

    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    if (func_02106ef0() != 0) {
        func_021058ac(param_1->unk_484);
    }
    if (param_1->unk_112 != 0) {
        iVar3 = 0;
        goto L_f0;
    }
    switch (param_1->unk_f0) {
        case 0:
            goto L_a0;
        case 0x6f:
            break;
        default:
            goto L_a0;
    }
    iVar3 = 0;
    goto L_f0;
L_a0:
    if (func_02022dc0((u8 *) param_1) != 0) {
        sVar2 = func_0203b920((u8 *) param_1);
        iVar3 = func_0202d930((u8 *) param_1, 0, (s16) param_2, sVar2, param_1->unk_a5, 1);
    } else {
        func_02029248((u8 *) param_1);
        iVar3 = 0;
    }
L_f0:
    if (iVar3 != 0) {
        return;
    }
    idx = ((Unk1 *) data_0215a064)->unk_7a;
    if (idx < 0) {
        goto Z0;
    }
    if (((Unk2 *) data_021555f8)->unk_20 > idx) {
        goto L1;
    }
Z0:
    obj = (Unk3 *) 0;
    goto M0;
L1:
    obj = (Unk3 *) (*(u8 **) (data_021555f8 + idx * 4 + 4));
M0:
    if ((u8 *) obj == 0) {
        goto L1cc;
    }
    if (obj->unk_90 == 0) {
        goto T1;
    }
    if (obj->unk_90 != 2) {
        goto C2;
    }
T1:
    bVar1 = 1;
    goto L180;
C2:
    if (obj->unk_94 != 0x35) {
        goto F0;
    }
    if (func_020abb3c((u8 *) obj) != 0) {
        goto F0;
    }
    bVar1 = 1;
    goto L180;
F0:
    bVar1 = 0;
L180:
    if (bVar1 != 0) {
        goto L1cc;
    }
    if (obj->unk_96 != 0x14) {
        goto L1cc;
    }
    loc = *(T3 *) ((u8 *) obj + 0xbc);
    if (loc.a <= 0) {
        goto L1cc;
    }
    if (loc.a >= 0x1000) {
        goto L1cc;
    }
    func_0203e5e8((u8 *) param_1, 0x4bd);
    bVar1 = 1;
    goto L1d0;
L1cc:
    bVar1 = 0;
L1d0:
    if (bVar1 != 0) {
        func_0203e5e8((u8 *) param_1, param_3);
        return;
    }
    if (param_4 == 0) {
        goto L220;
    }
    if (func_0203535c((u8 *) param_1) == 0) {
        goto L220;
    }
    func_0203e5e8((u8 *) param_1, param_3);
    return;
L220:
    if (param_1->unk_fc <= 60) {
        return;
    }
    obj          = (Unk3 *) data_0214da84;
    uVar5        = *(u32 *) (u8 *) obj * 0x10dcd + 1;
    *(u32 *) (u8 *) obj = uVar5;
    if ((u16) (((u16) uVar5) * 100u >> 16) == 0) {
        func_0203e5e8((u8 *) param_1, param_3);
    }
}
