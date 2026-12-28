/* compiler: 1.2/base */
/* func_02111c64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u32 data_0214b904;
extern void func_020eee24(u32 a, u32 b, u32 c);
extern s32 func_02044844(void);
extern s32 func_02103ad0(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02026da8(s32 a);
extern u32 func_020ef42c(u32 a, u32 b);
extern void func_020ef408(u32 a, u32 b, u32 c);
extern void func_020eefe8(u32 a, u32 b, u32 c, u32 d);

void func_020ee33c(u32 param_1) {
    u8 *P;
    u32 uVar6;
    u32 uVar7;
    s32 iVar2;
    s32 iVar3;
    s32 iVar5;
    s32 iVar4;
    u32 uVar5;
    s32 uVar8;

    P = data_02154940;
    if (P == 0) {
        return;
    }
    uVar6                 = 0;
    uVar7                 = 0;
    *(u32 *) (P + 0x36bc) = param_1;
    if (param_1 != 0) {
        if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1) {
            uVar6 = 1;
        } else {
            if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
                *(u32 *) (data_02154940 + 0x36bc) = 0;
            } else {
                uVar7 = 1;
            }
        }
    }
    func_020eee24(3, 0x21, uVar6);
    func_020eee24(1, 0x21, uVar7);
    iVar2 = 0x22;
    if (data_0214b904 != 0) {
        iVar3 = func_02044844();
        if (iVar3 < 0) {
            iVar3 = func_02103ad0();
            if (iVar3 != 0) {
                iVar2 = 0x20;
            }
        } else {
            iVar5 = func_01ffdb08(iVar3);
            if (iVar5 != 0) {
                iVar4 = 0;
                if (func_02026da8(iVar5) == 1) {
                    iVar4 = 1;
                }
                if (iVar4 != 0) {
                    iVar2 = 0x1f;
                } else {
                    iVar4 = 0;
                    if (func_02026da8(iVar5) == 2) {
                        iVar4 = 1;
                    }
                    if (iVar4 != 0) {
                        iVar2 = 0x20;
                    }
                }
            }
        }
    }
    if (iVar2 == 0x22) {
        func_020eee24(3, 0x21, 0);
        func_020eee24(1, 0x21, 0);
    }
    uVar8 = 0;
    uVar5 = func_020ef42c(1, iVar2);
    func_020ef408(1, 0x21, uVar5);
    func_020ef408(3, 0x21, uVar5);
    if (iVar2 != 0x22) {
        uVar8 = -8;
    }
    func_020eefe8(1, 0x21, uVar8, uVar8);
    func_020eefe8(3, 0x21, uVar8, uVar8);
}
