/* compiler: 1.2/base */
/* func_0211dfc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x8];
    s32 unk_1c;
    u8 unk_20[0x4];
    s32 unk_24;
    u8 unk_28[0x1bf0];
    u16 unk_1c18;
    u16 unk_1c1a;
    u8 unk_1c1c[0xc4];
    s32 unk_1ce0;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern u8 *data_02159e70;
extern u8 data_0214d624[];
extern void func_020e8384(s32, s32);
extern s32 func_020eb5a4(s32, u32, u32);
extern u32 func_0209d6c4(u8 *);
extern void func_020eb9fc(s32, s32, s32);
extern void func_0208ff8c(s32);
extern void func_020d2c64(s32, u32, u32, u32, s32);
extern void func_0209d824(void);

void func_0209cd9c(Unk3 *param_1) {
    s32 iVar3;
    u32 uVar4;
    u32 uVar6;
    Obj *p7;
    u32 bVar2;
    u8 bVar1;
    u32 uVar5;

    p7 = (Obj *) ((u8 *) param_1 + 0x1cc0);
    func_020e8384(p7->unk_08, p7->unk_0a);
    if (((Unk1 *) data_02159e70)->unk_4860 == 0) {
        return;
    }
    bVar1 = data_0214d624[1];
    bVar2 = data_0214d624[0];
    iVar3 = func_020eb5a4(2, bVar2, bVar1);
    if ((((Unk2 *) data_0214d624)->unk_02 & 2) == 0) {
        return;
    }
    if (iVar3 == param_1->unk_0c) {
        uVar4 = func_0209d6c4((u8 *) param_1);
        if (uVar4 == 0) {
            return;
        }
        uVar5 = 0;
        if (param_1->unk_1ce0 == 0) {
            if (param_1->unk_24 == 0) {
                iVar3 = 9;
            } else {
                iVar3 = 12;
            }
        } else if (param_1->unk_24 == 0) {
            iVar3 = 2;
        } else {
            iVar3 = 5;
        }
        func_020eb9fc(2, iVar3, 1);
        param_1->unk_1c18 = bVar2;
        param_1->unk_1c1a = bVar1;
        param_1->unk_24   = 0;
        switch (*(s32 *) (u8 *) p7) {
            case 2:
                param_1->unk_1c = 1;
                uVar6                     = 0x2456;
                break;
            case 3:
                param_1->unk_1c = 4;
                uVar6                     = 0x24ba;
                break;
            case 4:
                param_1->unk_1c = 4;
                uVar6                     = 0x238e;
                uVar5                     = 1;
                break;
            default:
                uVar6                     = 0x23f2;
                param_1->unk_1c = 1;
                break;
        }
        func_0208ff8c(0x1d);
        func_020d2c64(8, uVar6, uVar5, (u32) func_0209d824, 0);
        return;
    }
    if (iVar3 != param_1->unk_10) {
        return;
    }
    param_1->unk_24 = 1;
    param_1->unk_1c = 1;
    if (param_1->unk_1ce0 == 0) {
        if (param_1->unk_24 == 0) {
            iVar3 = 9;
        } else {
            iVar3 = 12;
        }
    } else if (param_1->unk_24 == 0) {
        iVar3 = 2;
    } else {
        iVar3 = 5;
    }
    func_020eb9fc(2, iVar3, 1);
    func_0208ff8c(0x1e);
    param_1->unk_1c18 = bVar2;
    param_1->unk_1c1a = bVar1;
}
