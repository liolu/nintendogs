/* compiler: 1.2/base */
/* func_020d250c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
    u8 unk_102[0x16];
    u16 unk_118;
    u16 unk_11a;
    u16 unk_11c;
    u8 unk_11e[0x4];
    s16 unk_122;
} Obj;

extern s32 func_02094744(void);
extern s32 func_01ffd77c(s32 v);
extern s32 func_02022eac(s32 v);
extern s32 func_0202324c(s32 v);
extern void func_020ae984(u8 *p, int v);
extern void func_020ae8b8(u8 *p, int v);
extern void func_02022d9c(s32 a, int b);
extern void func_0201f1b0(s32 a, int b);
extern void func_02023254(s32 a);

s32 func_020bc114(Obj *param_1) {
    u32 bVar1;
    s32 iVar3;
    s32 uVar4;
    s32 iVar5;
    s32 iVar6;

    iVar6 = 0;
    iVar3 = func_02094744();
    if (*(u16 *) data_0215ca3c != 0) {
        return 0;
    }
    if (iVar3 < 1) {
        uVar4 = func_01ffd77c(0);
        bVar1 = func_02022eac(uVar4);
        if (bVar1 == 0) {
            param_1->unk_118 = 0;
            param_1->unk_11a = 0;
            param_1->unk_11c = 0;
            func_020ae984((u8 *) param_1, 0x12);
            func_020ae8b8((u8 *) param_1, 0);
            iVar6 = 1;
        } else if (bVar1 == 2) {
            param_1->unk_118 = 3;
            param_1->unk_11a = 2;
            param_1->unk_11c = 0;
            param_1->unk_2e  = 2;
            param_1->unk_30  = 0;
            param_1->unk_100 = 0x13;
            iVar6            = 1;
        } else if (bVar1 >= 3 && bVar1 <= 4) {
            if (param_1->unk_122 > 0) {
                param_1->unk_122 = param_1->unk_122 - 1;
            }
            if (param_1->unk_122 <= 0) {
                param_1->unk_118 = 3;
                param_1->unk_11a = 2;
                param_1->unk_11c = 0;
                param_1->unk_2e  = 2;
                param_1->unk_30  = 0;
                param_1->unk_100 = 0x13;
                iVar6            = 1;
                func_02022d9c(uVar4, 2);
                func_0201f1b0(uVar4, 0);
                func_02023254(uVar4);
            } else if (bVar1 == 4) {
                param_1->unk_118 = 0x10;
                param_1->unk_11a = 3;
                param_1->unk_11c = 0;
                param_1->unk_2e  = 2;
                param_1->unk_30  = 0;
                param_1->unk_100 = 0x13;
                iVar6            = 1;
            }
        }
    } else {
        iVar5 = -1;
        iVar3 = 0;
        do {
            uVar4 = func_01ffd77c(iVar3);
            if (uVar4 != 0) {
                func_0202324c(uVar4);
                if (func_02022eac(uVar4) == 0) {
                    iVar5 = iVar3;
                    break;
                }
            }
            iVar3 = (s16) (iVar3 + 1);
        } while (iVar3 < 3);
        if (iVar5 >= 0) {
            param_1->unk_118 = 0;
            param_1->unk_11a = 0;
            param_1->unk_11c = (s16) iVar5;
            iVar6            = 1;
            func_020ae984((u8 *) param_1, 0x12);
            func_020ae8b8((u8 *) param_1, 0);
        } else {
            iVar5 = -1;
            iVar3 = 0;
            do {
                uVar4 = func_01ffd77c(iVar3);
                if (uVar4 != 0) {
                    func_0202324c(uVar4);
                    if (func_02022eac(uVar4) == 2) {
                        iVar5 = iVar3;
                        break;
                    }
                }
                iVar3 = (s16) (iVar3 + 1);
            } while (iVar3 < 3);
            if (iVar5 >= 0) {
                param_1->unk_118 = 3;
                param_1->unk_11a = 2;
                param_1->unk_11c = (s16) iVar5;
                param_1->unk_2e  = 2;
                param_1->unk_30  = 0;
                param_1->unk_100 = 0x13;
                iVar6            = 1;
            }
        }
    }
    return iVar6;
}
