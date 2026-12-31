/* compiler: 1.2/base */
/* func_020b48ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215b874;
extern u8 *data_0215b864;
extern void func_0211f158(void);
extern void func_0211e6a8(s32 *p);
extern void func_0211dd18(s32 *p);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020e4808(s32 a);
extern void func_020e46ec(void);
extern s32 func_020bbecc(void);
extern void func_020be988(u32 a, u32 b, u32 c, u32 d, u32 e);
extern s16 *func_020ebfd0(s32 a, s32 b);
extern s32 func_0211c8f4(s16 *a, s32 b);
extern void func_020bab30(s32 a);
extern void func_020badd4(s16 *a, s32 b);
extern s32 func_0211bc08(s16 *a);
extern void func_020baa0c(u32 a);
extern void func_02111c70(u32 a);

void func_0211d33c(s32 *param_1) {
    s32 *piVar8;
    s32 *piVar6;
    s16 *puVar5;
    s16 *psVar2;
    s32 iVar4;
    s16 hi;
    s16 lo;
    s16 st[2];

    piVar8 = (s32 *) ((u8 *) param_1 + 0x1ce4);
    piVar6 = param_1 + 0x731;
    puVar5 = (s16 *) ((u8 *) param_1 + 0x1cec);
    switch (param_1[7]) {
        case 0:
            func_0211e6a8(param_1);
            if (*piVar8 == 0) {
                func_0211dd18(param_1);
            }
            return;
        case 1:
            param_1[5] = param_1[5] + 1;
            if (param_1[5] > 10) {
                param_1[5] = 0;
                iVar4      = 2;
                param_1[7] = 2;
                if (param_1[0x739] == 0) {
                    if (param_1[9] == 0) {
                        iVar4 = 9;
                    } else {
                        iVar4 = 12;
                    }
                } else if (param_1[9] != 0) {
                    iVar4 = 5;
                }
                func_020ef63c(2, iVar4, 0);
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
                func_020e46ec();
                return;
            }
            func_020e4808(*piVar6);
            return;
        case 3:
            if (((Obj *) data_0215b864)->unk_a4 == 0) {
                return;
            }
            psVar2 = func_020ebfd0(((Unk1 *) piVar6)->unk_08, ((Unk1 *) piVar6)->unk_0a);
            iVar4  = func_0211c8f4(psVar2, *piVar6);
            hi     = ((Unk1 *) piVar6)->unk_0a;
            lo     = ((Unk1 *) piVar6)->unk_08;
            st[0]  = lo;
            st[1]  = hi;
            switch (*piVar6) {
                case 2:
                    func_020bab30(param_1[1] * iVar4 + param_1[2]);
                    func_020badd4(st, (s16) -param_1[1]);
                    func_020e4808(*piVar6);
                    return;
                case 4:
                    func_020bab30(param_1[2] - param_1[1] * iVar4);
                    *(s16 *) (((Unk2 *) data_0215b874)->unk_04 + 10) = *puVar5;
                    return;
                case 3:
                    func_020bab30(param_1[2] - param_1[1] * iVar4);
                    if (func_0211bc08(psVar2) == 0) {
                        func_020badd4(st, (s16) param_1[1]);
                    }
                    func_020baa0c((u16) st[1]);
                    func_02111c70(30);
                    piVar6[6]  = 1;
                    param_1[7] = -1;
                    return;
                default:
                    func_020bab30(param_1[2] - param_1[1] * iVar4);
                    func_020badd4(st, (s16) param_1[1]);
                    func_020e4808(*piVar6);
                    return;
            }
        case 4:
            if (((Obj *) data_0215b864)->unk_9a == 0) {
                goto zero_arm;
            }
            if (((Obj *) data_0215b864)->unk_9a == 1) {
                goto one_arm;
            }
            return;
        zero_arm: {
            s32 unaff_r4;
            u32 uVar7;

            uVar7 = 0;
            if (*piVar6 == 4) {
                unaff_r4 = 0x238f;
                iVar4    = func_020bbecc();
                if (iVar4 == 0) {
                    uVar7 = 1;
                }
            } else if (*piVar6 == 3) {
                unaff_r4 = 0x24b9;
            }
            func_020be988(8, unaff_r4, uVar7, (u32) func_0211f158, 0);
            param_1[7] = 3;
            return;
        }
        one_arm:
            if (param_1[0x739] == 0) {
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
            func_020ef63c(2, iVar4, 0);
            param_1[7] = 0;
            break;
    }
}
