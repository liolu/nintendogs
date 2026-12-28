/* compiler: 1.2/base */
/* func_0211cc90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02156a18;
extern u8 *data_02156a18;
extern void func_020b7afc(void);
extern void func_020b707c(s32 *p);
extern void func_020b6710(s32 *p);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020e8db0(s32 a);
extern void func_020e8cb4(void);
extern s32 func_02104864(void);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern s16 *func_020efac8(s32 a, s32 b);
extern s32 func_020b5344(s16 *a, s32 b);
extern void func_0210357c(s32 a);
extern void func_0210381c(s16 *a, s32 b);
extern s32 func_020b48d8(s16 *a);
extern void func_02103458(u32 a);
extern void func_0200809c(u32 a);

void func_020b5d78(s32 *param_1) {
    s32 *piVar8;
    s32 *piVar6;
    s16 *puVar5;
    s16 *psVar2;
    s32 iVar4;
    s16 hi;
    s16 lo;
    s16 st[2];

    piVar8 = (s32 *) ((u8 *) param_1 + 0x1ce0);
    piVar6 = param_1 + 0x730;
    puVar5 = (s16 *) ((u8 *) param_1 + 0x1ce8);
    switch (param_1[7]) {
        case 0:
            func_020b707c(param_1);
            if (*piVar8 == 0) {
                func_020b6710(param_1);
            }
            return;
        case 1:
            param_1[5] = param_1[5] + 1;
            if (param_1[5] > 10) {
                param_1[5] = 0;
                iVar4      = 2;
                param_1[7] = 2;
                if (param_1[0x738] == 0) {
                    if (param_1[9] == 0) {
                        iVar4 = 9;
                    } else {
                        iVar4 = 12;
                    }
                } else if (param_1[9] != 0) {
                    iVar4 = 5;
                }
                func_020f309c(2, iVar4, 0);
            }
            return;
        case 2:
            param_1[5] = param_1[5] + 1;
            if (param_1[5] <= 10) {
                return;
            }
            param_1[5] = 0;
            if (param_1[9] == 0) {
                param_1[7] = 3;
                return;
            }
            if (*piVar6 == 4) {
                func_020e8cb4();
                return;
            }
            func_020e8db0(*piVar6);
            return;
        case 3:
            if (*(s32 *) (data_02156a18 + 0xa4) == 0) {
                return;
            }
            psVar2 = func_020efac8(*(s16 *) ((u8 *) piVar6 + 8), *(s16 *) ((u8 *) piVar6 + 10));
            iVar4  = func_020b5344(psVar2, *piVar6);
            hi     = *(s16 *) ((u8 *) piVar6 + 10);
            lo     = *(s16 *) ((u8 *) piVar6 + 8);
            st[0]  = lo;
            st[1]  = hi;
            switch (*piVar6) {
                case 2:
                    func_0210357c(param_1[1] * iVar4 + param_1[2]);
                    func_0210381c(st, (s16) -param_1[1]);
                    func_020e8db0(*piVar6);
                    return;
                case 4:
                    func_0210357c(param_1[2] - param_1[1] * iVar4);
                    *(s16 *) (*(u8 **) (data_02156a18 + 4) + 10) = *puVar5;
                    return;
                case 3:
                    func_0210357c(param_1[2] - param_1[1] * iVar4);
                    if (func_020b48d8(psVar2) == 0) {
                        func_0210381c(st, (s16) param_1[1]);
                    }
                    func_02103458((u16) st[1]);
                    func_0200809c(30);
                    piVar6[6]  = 1;
                    param_1[7] = -1;
                    return;
                default:
                    func_0210357c(param_1[2] - param_1[1] * iVar4);
                    func_0210381c(st, (s16) param_1[1]);
                    func_020e8db0(*piVar6);
                    return;
            }
        case 4:
            if (*(s16 *) (data_02156a18 + 0x9a) == 0) {
                goto zero_arm;
            }
            if (*(s16 *) (data_02156a18 + 0x9a) == 1) {
                goto one_arm;
            }
            return;
        zero_arm: {
            s32 unaff_r4;
            u32 uVar7;

            uVar7 = 0;
            if (*piVar6 == 4) {
                unaff_r4 = 0x238f;
                iVar4    = func_02104864();
                if (iVar4 == 0) {
                    uVar7 = 1;
                }
            } else if (*piVar6 == 3) {
                unaff_r4 = 0x24b9;
            }
            func_021071f8(8, unaff_r4, uVar7, (u32) func_020b7afc, 0);
            param_1[7] = 3;
            return;
        }
        one_arm:
            if (param_1[0x738] == 0) {
                if (param_1[9] == 0) {
                    iVar4 = 9;
                } else {
                    iVar4 = 12;
                }
            } else if (param_1[9] == 0) {
                iVar4 = 2;
            } else {
                iVar4 = 5;
            }
            func_020f309c(2, iVar4, 0);
            param_1[7] = 0;
            break;
    }
}
