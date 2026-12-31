/* compiler: 1.2/base */
/* func_0211cc90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Obj;

extern u8 *data_02156a18;
extern u8 *data_021554a8;
extern void func_020b7afc(void);
extern void func_020b707c(s32 *p);
extern void func_020b6710(s32 *p);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020e8db0(s32 a);
extern void func_020e8cb4(void);
extern s32 func_02104860(void);
extern void func_021071f0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern s16 *func_020efac8(s32 a, s32 b);
extern s32 func_020b5344(s16 *a, s32 b);
extern void func_02103578(s32 a);
extern void func_02103818(s16 *a, s32 b);
extern s32 func_020b48d8(s16 *a);
extern void func_02103454(u32 a);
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

    piVar8 = (s32 *) ((u8 *) param_1 + 0x94c);
    piVar6 = param_1 + 0x24b;
    puVar5 = (s16 *) ((u8 *) param_1 + 0x954);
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
                if (param_1[0x253] == 0) {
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
            if (((Obj *) data_02156a18)->unk_a4 == 0) {
                return;
            }
            psVar2 = func_020efac8(((Unk1 *) piVar6)->unk_08, ((Unk1 *) piVar6)->unk_0a);
            iVar4  = func_020b5344(psVar2, *piVar6);
            hi     = ((Unk1 *) piVar6)->unk_0a;
            lo     = ((Unk1 *) piVar6)->unk_08;
            st[0]  = lo;
            st[1]  = hi;
            switch (*piVar6) {
                case 2:
                    func_02103578(param_1[1] * iVar4 + param_1[2]);
                    func_02103818(st, (s16) -param_1[1]);
                    func_020e8db0(*piVar6);
                    return;
                case 4:
                    func_02103578(param_1[2] - param_1[1] * iVar4);
                    *(s16 *) (((Unk2 *) data_021554a8)->unk_04 + 10) = *puVar5;
                    return;
                case 3:
                    func_02103578(param_1[2] - param_1[1] * iVar4);
                    if (func_020b48d8(psVar2) == 0) {
                        func_02103818(st, (s16) param_1[1]);
                    }
                    func_02103454((u16) st[1]);
                    func_0200809c(30);
                    piVar6[6]  = 1;
                    param_1[7] = -1;
                    return;
                default:
                    func_02103578(param_1[2] - param_1[1] * iVar4);
                    func_02103818(st, (s16) param_1[1]);
                    func_020e8db0(*piVar6);
                    return;
            }
        case 4:
            if (((Obj *) data_02156a18)->unk_9a == 0) {
                goto zero_arm;
            }
            if (((Obj *) data_02156a18)->unk_9a == 1) {
                goto one_arm;
            }
            return;
        zero_arm: {
            s32 unaff_r4;
            u32 uVar7;

            uVar7 = 0;
            if (*piVar6 == 4) {
                unaff_r4 = 0x238f;
                iVar4    = func_02104860();
                if (iVar4 == 0) {
                    uVar7 = 1;
                }
            } else if (*piVar6 == 3) {
                unaff_r4 = 0x24b9;
            }
            func_021071f0(8, unaff_r4, uVar7, (u32) func_020b7afc, 0);
            param_1[7] = 3;
            return;
        }
        one_arm:
            if (param_1[0x253] == 0) {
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
