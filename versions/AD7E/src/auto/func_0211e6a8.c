/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0211ded4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_28[0x1bf0];
    u16 unk_1c18;
    u16 unk_1c1a;
    u8 unk_1c1c[0xc8];
    s32 unk_1ce0;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern void func_020ebfd0(s32, s32);
extern s32 func_020ef1bc(s32, u32, u32);
extern u32 func_0211eff0(u8 *);
extern void func_020ef63c(s32, s32, s32);
extern void func_021189f0(s32);
extern void func_020be988(s32, u32, u32, u32, s32);
extern void func_0211f158(void);

void func_0211e6a8(Unk3 *param_1) {
    s32 iVar3;
    u32 uVar4;
    u32 uVar6;
    Obj *p7;
    u32 bVar2;
    u8 bVar1;
    u32 uVar5;

    p7 = (Obj *) ((u8 *) param_1 + 0x1cc4);
    func_020ebfd0(p7->unk_08, p7->unk_0a);
    if (((Unk1 *) data_0215b8b4)->unk_4860 == 0) {
        return;
    }
    bVar1 = data_0214f728[1];
    bVar2 = data_0214f728[0];
    iVar3 = func_020ef1bc(2, bVar2, bVar1);
    if ((((Unk2 *) data_0214f728)->unk_02 & 2) == 0) {
        return;
    }
    if (iVar3 == param_1->unk_0c) {
        uVar4 = func_0211eff0((u8 *) param_1);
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
        func_020ef63c(2, iVar3, 1);
        param_1->unk_1c18 = bVar2;
        param_1->unk_1c1a = bVar1;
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
        func_021189f0(0x1d);
        func_020be988(8, uVar6, uVar5, (u32) func_0211f158, 0);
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
    func_020ef63c(2, iVar3, 1);
    func_021189f0(0x1e);
    param_1->unk_1c18 = bVar2;
    param_1->unk_1c1a = bVar1;
}
