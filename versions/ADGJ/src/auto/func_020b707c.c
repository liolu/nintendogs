/* compiler: 1.2/base */
/* func_0211dfc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x8];
    s32 unk_1c;
    u8 unk_20[0x4];
    s32 unk_24;
    u8 unk_28[0x860];
    u16 unk_0888;
    u16 unk_088a;
    u8 unk_088c[0xc0];
    s32 unk_094c;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x34cc];
    s32 unk_34cc;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern void func_020efac8(s32, s32);
extern s32 func_020f2c50(s32, u32, u32);
extern u32 func_020b7998(u8 *);
extern void func_020f309c(s32, s32, s32);
extern void func_0200ecb4(s32);
extern void func_021071f8(s32, u32, u32, u32, s32);
extern void func_020b7afc(void);

void func_020b707c(Unk3 *param_1) {
    s32 iVar3;
    u32 uVar4;
    u32 uVar6;
    Obj *p7;
    u32 bVar2;
    u8 bVar1;
    u32 uVar5;

    p7 = (Obj *) ((u8 *) param_1 + 0x92c);
    func_020efac8(p7->unk_08, p7->unk_0a);
    if (((Unk1 *) data_021554e8)->unk_34cc == 0) {
        return;
    }
    bVar1 = data_02149e64[1];
    bVar2 = data_02149e64[0];
    iVar3 = func_020f2c50(2, bVar2, bVar1);
    if ((((Unk2 *) data_02149e64)->unk_02 & 2) == 0) {
        return;
    }
    if (iVar3 == param_1->unk_0c) {
        uVar4 = func_020b7998((u8 *) param_1);
        if (uVar4 == 0) {
            return;
        }
        uVar5 = 0;
        if (param_1->unk_094c == 0) {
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
        func_020f309c(2, iVar3, 1);
        param_1->unk_0888 = bVar2;
        param_1->unk_088a = bVar1;
        param_1->unk_24   = 0;
        switch (*(s32 *) (u8 *) p7) {
            case 2:
                param_1->unk_1c = 1;
                uVar6           = 0x2456;
                break;
            case 3:
                param_1->unk_1c = 4;
                uVar6           = 0x24ba;
                break;
            case 4:
                param_1->unk_1c = 4;
                uVar6           = 0x238e;
                uVar5           = 1;
                break;
            default:
                uVar6           = 0x23f2;
                param_1->unk_1c = 1;
                break;
        }
        func_0200ecb4(0x1d);
        func_021071f8(8, uVar6, uVar5, (u32) func_020b7afc, 0);
        return;
    }
    if (iVar3 != param_1->unk_10) {
        return;
    }
    param_1->unk_24 = 1;
    param_1->unk_1c = 1;
    if (param_1->unk_094c == 0) {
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
    func_020f309c(2, iVar3, 1);
    func_0200ecb4(0x1e);
    param_1->unk_0888 = bVar2;
    param_1->unk_088a = bVar1;
}
