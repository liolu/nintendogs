/* compiler: 1.2/base */
/* func_020f918c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    u8 *unk_04;
} Unk2;

typedef struct {
    u8 pad_0[0x8];
    s16 unk_08;
    s16 unk_0a;
} Unk1;

typedef struct {
    u8 pad_0[0x9a];
    s16 unk_9a;
    u8 pad_9c[0x8];
    s32 unk_a4;
} Obj;

extern u8 *data_021538b8;
extern u8 *data_021534f4;
extern void func_020faf28(void);
extern void func_020fa49c(s32 *p);
extern void func_020f9b28(s32 *p);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020e47c8(s32 a);
extern void func_020e46cc(void);
extern s32 func_020927a8(void);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern s16 *func_020eb7f0(s32 a, s32 b);
extern s32 func_020f8794(s16 *a, s32 b);
extern void func_02091550(s32 a);
extern void func_020917f0(s16 *a, s32 b);
extern s32 func_020f7aa8(s16 *a);
extern void func_0209142c(u32 a);
extern void func_0209817c(u32 a);

void func_020f918c(s32 *param_1) {
    s32 *piVar8;
    s32 *piVar6;
    s16 *puVar5;
    s16 *psVar2;
    s32 iVar4;
    s16 hi;
    s16 lo;
    s16 st[2];

    piVar8 = (s32 *) ((u8 *) param_1 + 0xb04);
    piVar6 = (s32 *) ((u8 *) param_1 + 0xae4);
    puVar5 = (s16 *) ((u8 *) param_1 + 0xb0c);
    switch (param_1[7]) {
        case 0:
            func_020fa49c(param_1);
            if (*piVar8 == 0) {
                func_020f9b28(param_1);
            }
            return;
        case 1:
            param_1[5] = param_1[5] + 1;
            if (param_1[5] > 10) {
                param_1[5] = 0;
                iVar4      = 2;
                param_1[7] = 2;
                if (param_1[0x2c1] == 0) {
                    if (param_1[9] == 0) {
                        iVar4 = 9;
                    } else {
                        iVar4 = 12;
                    }
                } else if (param_1[9] != 0) {
                    iVar4 = 5;
                }
                func_020eee24(2, iVar4, 0);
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
                func_020e46cc();
                return;
            }
            func_020e47c8(*piVar6);
            return;
        case 3:
            if (((Obj *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            psVar2 = func_020eb7f0(((Unk1 *) piVar6)->unk_08, ((Unk1 *) piVar6)->unk_0a);
            iVar4  = func_020f8794(psVar2, *piVar6);
            hi     = ((Unk1 *) piVar6)->unk_0a;
            lo     = ((Unk1 *) piVar6)->unk_08;
            st[0]  = lo;
            st[1]  = hi;
            switch (*piVar6) {
                case 2:
                    func_02091550(param_1[1] * iVar4 + param_1[2]);
                    func_020917f0(st, (s16) -param_1[1]);
                    func_020e47c8(*piVar6);
                    return;
                case 4:
                    func_02091550(param_1[2] - param_1[1] * iVar4);
                    *(s16 *) (((Unk2 *) data_021538b8)->unk_04 + 10) = *puVar5;
                    return;
                case 3:
                    func_02091550(param_1[2] - param_1[1] * iVar4);
                    if (func_020f7aa8(psVar2) == 0) {
                        func_020917f0(st, (s16) param_1[1]);
                    }
                    func_0209142c((u16) st[1]);
                    func_0209817c(30);
                    piVar6[6]  = 1;
                    param_1[7] = -1;
                    return;
                default:
                    func_02091550(param_1[2] - param_1[1] * iVar4);
                    func_020917f0(st, (s16) param_1[1]);
                    func_020e47c8(*piVar6);
                    return;
            }
        case 4:
            if (((Obj *) data_021534f4)->unk_9a == 0) {
                goto zero_arm;
            }
            if (((Obj *) data_021534f4)->unk_9a == 1) {
                goto one_arm;
            }
            return;
        zero_arm: {
            s32 unaff_r4;
            u32 uVar7;

            uVar7 = 0;
            if (*piVar6 == 4) {
                unaff_r4 = 0x238f;
                iVar4    = func_020927a8();
                if (iVar4 == 0) {
                    uVar7 = 1;
                }
            } else if (*piVar6 == 3) {
                unaff_r4 = 0x24b9;
            }
            func_02094fe0(8, unaff_r4, uVar7, (u32) func_020faf28, 0);
            param_1[7] = 3;
            return;
        }
        one_arm:
            if (param_1[0x2c1] == 0) {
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
            func_020eee24(2, iVar4, 0);
            param_1[7] = 0;
            break;
    }
}
