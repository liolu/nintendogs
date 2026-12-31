/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02102b84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02149e64[];
extern s32 data_021554e8;
extern s32 func_020f2c50(s32, s32, s32);
extern void func_020e4900(s32, u8 *, s32, s32);
extern s32 func_020cde04(void);
extern void func_020e5f28(s32);
extern s32 func_020e0128(void);
extern s32 func_020f8230(void *, s32, s32);
extern void func_020e5d54(void);

void func_020e45cc(u8 *param_1) {
    s32 iVar6;
    s32 iVar7, iVar8;
    s32 bVar1;
    s32 bRes;
    u8 *pbVar3;
    u16 uVar5, uVar9;

    pbVar3                            = data_02149e64;
    bVar1                             = 0;
    *(s32 *) (data_021554e8 + 0x3524) = 0;
    if ((*(u16 *) (pbVar3 + 2) & 2) == 0) {
        return;
    }
    uVar5 = (u16) pbVar3[0];
    uVar9 = (u16) pbVar3[1];
    iVar7 = (s16) uVar5;
    iVar8 = (s16) uVar9;
    if (*(s32 *) (param_1 + 0x14) != 0) {
        iVar6 = func_020f2c50(1, iVar7, iVar8);
        bRes  = 0;
        if (func_020f2c50(1, iVar7, iVar8) != 0) {
            bRes = 1;
        }
        switch (iVar6) {
            case 0:
                func_020e4900(1, param_1, iVar7, iVar8);
                break;
            case 1:
                if (*(s32 *) (param_1 + 0xc) == 0 && func_020cde04() != 0) {
                    if (*(s32 *) (param_1 + 0x50) != 0) {
                        func_020e5f28(0x23);
                    } else {
                        func_020e5f28(0x24);
                    }
                    *(s32 *) (data_021554e8 + 0x3524) = 2;
                    *(s32 *) (data_021554e8 + 0x3528) = 2;
                }
                break;
            case 2:
                if (*(s32 *) (param_1 + 0x5c) != 0 && func_020e0128() != 0 &&
                    func_020f8230(param_1 + 0x15c, iVar7, iVar8) != 0) {
                    func_020e5f28(0x29);
                    *(s32 *) (data_021554e8 + 0x34c4) = 1;
                }
                break;
            case 3:
                if (*(s32 *) (param_1 + 0xc) == 0 && func_020f8230(param_1 + 0x120, iVar7, iVar8) != 0) {
                    func_020e5d54();
                    *(s32 *) (param_1 + 4)            = 0;
                    *(s32 *) (data_021554e8 + 0x3524) = 4;
                }
                break;
            default:
                bVar1 = 1;
        }
        if (bVar1 == 0) {
            return;
        }
        if (bRes == 0) {
            return;
        }
        *(s32 *) (data_021554e8 + 0x3524) = 5;
        return;
    }
    iVar6 = func_020f2c50(3, iVar7, iVar8);
    bRes  = 0;
    if (func_020f2c50(3, iVar7, iVar8) != 0) {
        bRes = 1;
    }
    switch (iVar6) {
        case 0:
            func_020e4900(3, param_1, iVar7, iVar8);
            break;
        case 2:
            if (*(s32 *) (param_1 + 0x60) != 0 && func_020e0128() != 0 && func_020f8230(param_1 + 0x15c, iVar7, iVar8) != 0) {
                func_020e5f28(0x29);
                *(s32 *) (data_021554e8 + 0x34c4) = 1;
            }
            break;
        case 3:
            if (*(s32 *) (param_1 + 0xc) == 0 && func_020f8230(param_1 + 0xe4, iVar7, iVar8) != 0) {
                func_020e5d54();
                *(s32 *) (param_1 + 4)            = 0;
                *(s32 *) (data_021554e8 + 0x3524) = 4;
            }
            break;
        default:
            bVar1 = 1;
    }
    if (bVar1 == 0) {
        return;
    }
    if (bRes != 0) {
        *(s32 *) (data_021554e8 + 0x3524) = 5;
    }
}
