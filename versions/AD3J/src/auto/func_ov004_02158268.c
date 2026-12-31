/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215d7d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x7b];
    u16 unk_128;
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x35a];
    s32 unk_488;
    u8 pad_48c[0x20];
    s32 unk_4ac;
} Unk1;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
    u8 pad_7c[0x8];
    u16 unk_84;
} Obj;

extern u8 *data_0214a670;
extern u8 *data_021554c8;
extern u8 *data_0214b68c;
extern u8 *data_0214a674;

void func_020cdd24(u8 *a, u8 *b);
s32 func_02031a70(u8 *p);
void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
s32 func_0204de60(void);
void func_020159b4(u32 a, u8 *b);
s32 func_ov004_02158684(u8 *p, u32 a);

s32 func_ov004_02158268(Unk1 *param_1) {
    Unk3 *iVar4;
    s32 bVar2;
    u32 uVar5;
    s8 cVar1;

    func_020cdd24(data_0214a670, (u8 *) param_1 + 0x3d8);
    if ((((Obj *) data_021554c8)->unk_84 & 1) == 0) {
        param_1->unk_128 = param_1->unk_128 + 1;
    } else {
        param_1->unk_128 = 0;
    }
    param_1->unk_12a = 1;
    param_1->unk_12c = 0;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    iVar4            = (Unk3 *) ((s32) ((Obj *) data_021554c8)->unk_7a);
    if ((s32) iVar4 < 0 || ((Unk2 *) data_0214b68c)->unk_20 <= (s32) iVar4) {
        iVar4 = (Unk3 *) 0;
    } else {
        iVar4 = (Unk3 *) (*(s32 *) (data_0214b68c + (s32) iVar4 * 4 + 4));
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
    param_1->unk_488 = param_1->unk_488 + 1;
    if (param_1->unk_488 <= 300) {
        goto L_1fc;
    }
L_d8:
    cVar1 = (s8) param_1->unk_ac;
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
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    uVar5                  = (u16) ((((u16) uVar5) * 60u) >> 16);
    if (uVar5 == 0) {
        goto L_148;
    }
    if (uVar5 == 1) {
        param_1->unk_ac = 5;
    }
    goto L_224;
L_148:
    param_1->unk_ac = 3;
    goto L_224;
L_158:
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    if ((u16) ((((u16) uVar5) * 100u) >> 16) == 0) {
        param_1->unk_ac = 0;
    }
    goto L_224;
L_1a0:
    iVar4 = (Unk3 *) func_0204de60();
    if ((s32) iVar4 != 0) {
        func_020159b4((s32) iVar4, (u8 *) param_1 + 0x3d8);
    }
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    if ((u16) ((((u16) uVar5) * 100u) >> 16) == 0) {
        param_1->unk_ac = 0;
    }
    goto L_224;
L_1fc:
    param_1->unk_ac = 5;
    iVar4           = (Unk3 *) (func_02031a70((u8 *) param_1));
    func_01ff832c((s32) iVar4 << 2, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x2a0, (u8 *) param_1 + 0x3d8);
L_224:
    iVar4 = (Unk3 *) (func_ov004_02158684((u8 *) param_1, 1));
    return (s32) iVar4 != 0;
}
