/* compiler: 1.2/base */
/* func_ov008_0215c3a4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u8 unk_60[0x28];
    s32 unk_88;
} Obj;

extern u8 data_0214eefc[];
extern u8 *data_ov008_0215c540;

extern void func_0208f614(u8 *p, u32 a);
extern void func_0206812c(s32 a, u32 *b, u32 *c, u32 *d);
extern void func_020684f4(u32 *a, u32 *b, u32 *c);
extern void func_02006a30(u32 *a, u32 *b);
extern void func_01ffe160(u8 *p);

void func_ov008_0215c204(Obj *param_1) {
    s32 iVar1;
    s32 v2;
    u32 a1;
    u32 L[9];
    u32 t1;
    u32 t2;
    u32 t3;

    iVar1 = param_1->unk_88;
    if ((u16) (*(u16 *) data_0214eefc & 0x40) != 0) {
        param_1->unk_88 = iVar1 + 1;
    }
    if ((u16) (*(u16 *) data_0214eefc & 0x80) != 0) {
        param_1->unk_88 = param_1->unk_88 - 1;
    }
    v2 = param_1->unk_88;
    if (iVar1 != v2) {
        a1 = 0;
        if (v2 == 0) {
            goto c0;
        }
        if (v2 == 1) {
            goto c1;
        }
        if (v2 == 2) {
            a1 = ((Unk1 *) data_ov008_0215c540)->unk_10;
        }
        goto call;
    c0:
        a1 = ((Unk1 *) data_ov008_0215c540)->unk_08;
        goto call;
    c1:
        a1 = ((Unk1 *) data_ov008_0215c540)->unk_0c;
    call:
        func_0208f614((u8 *) param_1, a1);
    }
    if ((u16) (((Unk2 *) data_0214eefc)->unk_02 & 0x20) != 0) {
        param_1->unk_30 = param_1->unk_30 - 0x200;
    }
    if ((u16) (((Unk2 *) data_0214eefc)->unk_02 & 0x10) != 0) {
        param_1->unk_30 = param_1->unk_30 + 0x200;
    }
    t1   = param_1->unk_5c;
    t2   = param_1->unk_58;
    t3   = param_1->unk_54;
    L[0] = t3;
    L[1] = t2;
    L[2] = t1;
    t1   = param_1->unk_50;
    t2   = param_1->unk_4c;
    t3   = param_1->unk_48;
    L[3] = t3;
    L[4] = t2;
    L[5] = t1;
    t1   = param_1->unk_44;
    t2   = param_1->unk_40;
    t3   = param_1->unk_3c;
    L[6] = t3;
    L[7] = t2;
    L[8] = t1;
    if ((u16) (((Unk2 *) data_0214eefc)->unk_02 & 0x200) != 0) {
        func_0206812c(-0x200, &L[6], &L[0], &L[0]);
    }
    if ((u16) (((Unk2 *) data_0214eefc)->unk_02 & 0x100) != 0) {
        func_0206812c(0x200, &L[6], &L[0], &L[0]);
    }
    func_020684f4(&L[3], &L[0], &L[6]);
    func_02006a30(&L[6], &L[6]);
    func_020684f4(&L[6], &L[3], &L[0]);
    param_1->unk_3c = L[6];
    param_1->unk_40 = L[7];
    param_1->unk_44 = L[8];
    param_1->unk_48 = L[3];
    param_1->unk_4c = L[4];
    param_1->unk_50 = L[5];
    param_1->unk_54 = L[0];
    param_1->unk_58 = L[1];
    param_1->unk_5c = L[2];
    func_01ffe160((u8 *) param_1);
}
