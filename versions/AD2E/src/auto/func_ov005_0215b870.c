/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215d7d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x86];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x344];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x8];
    u16 unk_84;
} Obj;

extern u8 *data_0214da80;
extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern u8 *data_0214da84;

void func_02114690(u8 *a, u8 *b);
s32 func_02028120(u8 *p);
void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
s32 func_02044824(void);
void func_0200c0d8(u32 a, u8 *b);
s32 func_ov005_0215bc8c(u8 *p, u32 a);

s32 func_ov005_0215b870(Unk1 *param_1) {
    Unk3 *iVar4;
    s32 bVar2;
    u32 uVar5;
    s8 cVar1;

    func_02114690(data_0214da80, (u8 *) param_1 + 0x3b4);
    if ((((Obj *) data_0215a064)->unk_84 & 1) == 0) {
        param_1->unk_11a = param_1->unk_11a + 1;
    } else {
        param_1->unk_11a = 0;
    }
    param_1->unk_11c = 1;
    param_1->unk_11e = 0;
    param_1->unk_488 = param_1->unk_488 + 1;
    iVar4            = (Unk3 *) ((s32) ((Obj *) data_0215a064)->unk_7a);
    if ((s32) iVar4 < 0 || ((Unk2 *) data_021555f8)->unk_20 <= (s32) iVar4) {
        iVar4 = (Unk3 *) 0;
    } else {
        iVar4 = (Unk3 *) (*(s32 *) (data_021555f8 + (s32) iVar4 * 4 + 4));
    }
    if ((s32) iVar4 == 0) {
        goto L_b4;
    }
    if (iVar4->unk_96 == 10) {
        bVar2 = 1;
        goto L_b8;
    }
L_b4:
    bVar2 = 0;
L_b8:
    if (bVar2 == 0) {
        goto L_d8;
    }
    param_1->unk_464 = param_1->unk_464 + 1;
    if (param_1->unk_464 <= 300) {
        goto L_1fc;
    }
L_d8:
    cVar1 = (s8) param_1->unk_93;
    switch (cVar1) {
        case 0:
            goto L_f8;
        case 3:
            goto L_158;
        case 5:
            goto L_1a0;
    }
    goto L_224;
L_f8:
    uVar5                  = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = uVar5;
    uVar5                  = (u16) ((((u16) uVar5) * 60u) >> 16);
    if (uVar5 == 0) {
        goto L_148;
    }
    if (uVar5 == 1) {
        param_1->unk_93 = 5;
    }
    goto L_224;
L_148:
    param_1->unk_93 = 3;
    goto L_224;
L_158:
    uVar5                  = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = uVar5;
    if ((u16) ((((u16) uVar5) * 100u) >> 16) == 0) {
        param_1->unk_93 = 0;
    }
    goto L_224;
L_1a0:
    iVar4 = (Unk3 *) func_02044824();
    if ((s32) iVar4 != 0) {
        func_0200c0d8((s32) iVar4, (u8 *) param_1 + 0x3b4);
    }
    uVar5                  = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = uVar5;
    if ((u16) ((((u16) uVar5) * 100u) >> 16) == 0) {
        param_1->unk_93 = 0;
    }
    goto L_224;
L_1fc:
    param_1->unk_93 = 5;
    iVar4           = (Unk3 *) (func_02028120((u8 *) param_1));
    func_01ff832c((s32) iVar4 << 2, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x2a0, (u8 *) param_1 + 0x3b4);
L_224:
    iVar4 = (Unk3 *) (func_ov005_0215bc8c((u8 *) param_1, 1));
    return (s32) iVar4 != 0;
}
