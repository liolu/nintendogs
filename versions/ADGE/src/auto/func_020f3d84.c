/* compiler: 1.2/base */
/* func_0211ab34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u16 unk_0a;
} Obj;

extern u16 data_0214d5fc;
extern u32 data_02159e30;
extern u32 func_020cba74(u32 a, u32 b, u32 c);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020d5e94;

void func_020f3d84(Obj *param_1) {
    u32 uVar1;
    u32 uVar2;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    int iVar3;

    uVar4 = 0x1f41;
    uVar5 = 0x226a;
    iVar3 = *(s32 *) (*(u32 *) &data_02159e30 + 0x20);
    if ((u16) (data_0214d5fc & 0x40) != 0) {
        uVar4 = param_1->unk_08;
        do {
            if (uVar4 < uVar5) {
                uVar4 = (u16) (uVar4 + 1);
                uVar2 = func_020cba74(iVar3, uVar4, 0);
            } else {
                uVar4 = param_1->unk_08;
                uVar2 = 0;
            }
        } while (uVar2 == 0xffffffff);
        param_1->unk_08  = (u16) uVar4;
        param_1->unk_0a = 0;
    } else {
        if ((u16) (data_0214d5fc & 0x80) != 0) {
            uVar5 = param_1->unk_08;
            do {
                if (uVar4 < uVar5) {
                    uVar5 = (u16) (uVar5 - 1);
                    uVar2 = func_020cba74(iVar3, uVar5, 0);
                } else {
                    uVar5 = param_1->unk_08;
                    uVar2 = 0;
                }
            } while (uVar2 == 0xffffffff);
            param_1->unk_08  = (u16) uVar5;
            param_1->unk_0a = 0;
        }
    }
    if ((u16) (data_0214d5fc & 0x10) != 0) {
        uVar1 = param_1->unk_08;
        uVar5 = param_1->unk_0a;
        do {
            if (uVar5 < 5) {
                uVar5 = (u16) (uVar5 + 1);
                uVar4 = func_020cba74(iVar3, uVar1, uVar5);
            } else {
                uVar5 = param_1->unk_0a;
                uVar4 = 0;
            }
        } while (uVar4 == 0xffffffff);
        param_1->unk_08  = uVar1;
        param_1->unk_0a = (u16) uVar5;
    } else {
        if ((u16) (data_0214d5fc & 0x20) != 0) {
            uVar6 = param_1->unk_08;
            uVar5 = param_1->unk_0a;
            do {
                if (uVar5 != 0) {
                    uVar5 = (u16) (uVar5 - 1);
                    uVar4 = func_020cba74(iVar3, uVar6, uVar5);
                } else {
                    uVar5 = param_1->unk_0a;
                    uVar4 = 0;
                }
            } while (uVar4 == 0xffffffff);
            param_1->unk_08  = uVar6;
            param_1->unk_0a = (u16) uVar5;
        }
    }
    if ((u16) (data_0214d5fc & 1) != 0) {
        func_020d2c64(7, param_1->unk_08, param_1->unk_0a, (u32) &func_020d5e94, 0);
        return;
    }
}
