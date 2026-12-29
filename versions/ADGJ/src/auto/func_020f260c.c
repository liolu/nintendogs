/* compiler: 1.2/base */
/* func_02111c64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u32 data_0214a674;
extern void func_020f309c(u32 a, u32 b, u32 c);
extern s32 func_0204df94(void);
extern s32 func_0206bf88(void);
extern s32 func_01ffda04(s32 a);
extern s32 func_020306f8(s32 a);
extern u32 func_020f36d4(u32 a, u32 b);
extern void func_020f36b0(u32 a, u32 b, u32 c);
extern void func_020f3278(u32 a, u32 b, u32 c, u32 d);

void func_020f260c(u32 param_1) {
    u8 *P;
    u32 uVar6;
    u32 uVar7;
    s32 iVar2;
    s32 iVar3;
    s32 iVar5;
    s32 iVar4;
    u32 uVar5;
    s32 uVar8;

    P = data_021554e8;
    if (P == 0) {
        return;
    }
    uVar6                 = 0;
    uVar7                 = 0;
    *(u32 *) (P + 0x3504) = param_1;
    if (param_1 != 0) {
        if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1) {
            uVar6 = 1;
        } else {
            if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
                *(u32 *) (data_021554e8 + 0x3504) = 0;
            } else {
                uVar7 = 1;
            }
        }
    }
    func_020f309c(3, 0x20, uVar6);
    func_020f309c(1, 0x20, uVar7);
    iVar2 = 0x21;
    if (data_0214a674 != 0) {
        iVar3 = func_0204df94();
        if (iVar3 < 0) {
            iVar3 = func_0206bf88();
            if (iVar3 != 0) {
                iVar2 = 0x1f;
            }
        } else {
            iVar5 = func_01ffda04(iVar3);
            if (iVar5 != 0) {
                iVar4 = 0;
                if (func_020306f8(iVar5) == 1) {
                    iVar4 = 1;
                }
                if (iVar4 != 0) {
                    iVar2 = 0x1e;
                } else {
                    iVar4 = 0;
                    if (func_020306f8(iVar5) == 2) {
                        iVar4 = 1;
                    }
                    if (iVar4 != 0) {
                        iVar2 = 0x1f;
                    }
                }
            }
        }
    }
    if (iVar2 == 0x21) {
        func_020f309c(3, 0x20, 0);
        func_020f309c(1, 0x20, 0);
    }
    uVar8 = 0;
    uVar5 = func_020f36d4(1, iVar2);
    func_020f36b0(1, 0x20, uVar5);
    func_020f36b0(3, 0x20, uVar5);
    if (iVar2 != 0x21) {
        uVar8 = -8;
    }
    func_020f3278(1, 0x20, uVar8, uVar8);
    func_020f3278(3, 0x20, uVar8, uVar8);
}
