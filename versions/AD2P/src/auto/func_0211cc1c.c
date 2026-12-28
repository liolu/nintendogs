/* compiler: 1.2/base */
/* func_020b3858 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_02158ec4;
extern u8 *data_02159288;
extern void func_0211e9dc(void);
extern void func_0211df54(s32 *p);
extern void func_0211d5e4(s32 *p);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02107de4(s32 a);
extern void func_02107cc8(void);
extern s32 func_020950d4(void);
extern void func_02097b4c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern s16 *func_0210efd0(s32 a, s32 b);
extern s32 func_0211c1dc(s16 *a, s32 b);
extern void func_02093dd4(s32 a);
extern void func_02094078(s16 *a, s32 b);
extern s32 func_0211b408(s16 *a);
extern void func_02093cb0(u32 a);
extern void func_0209ad2c(u32 a);

void func_0211cc1c(s32 *param_1) {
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
            func_0211df54(param_1);
            if (*piVar8 == 0) {
                func_0211d5e4(param_1);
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
                func_02112668(2, iVar4, 0);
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
                func_02107cc8();
                return;
            }
            func_02107de4(*piVar6);
            return;
        case 3:
            if (((Obj *) data_02158ec4)->unk_a4 == 0) {
                return;
            }
            psVar2 = func_0210efd0(((Unk1 *) piVar6)->unk_08, ((Unk1 *) piVar6)->unk_0a);
            iVar4  = func_0211c1dc(psVar2, *piVar6);
            hi     = ((Unk1 *) piVar6)->unk_0a;
            lo     = ((Unk1 *) piVar6)->unk_08;
            st[0]  = lo;
            st[1]  = hi;
            switch (*piVar6) {
                case 2:
                    func_02093dd4(param_1[1] * iVar4 + param_1[2]);
                    func_02094078(st, (s16) -param_1[1]);
                    func_02107de4(*piVar6);
                    return;
                case 4:
                    func_02093dd4(param_1[2] - param_1[1] * iVar4);
                    *(s16 *) (((Unk2 *) data_02159288)->unk_04 + 10) = *puVar5;
                    return;
                case 3:
                    func_02093dd4(param_1[2] - param_1[1] * iVar4);
                    if (func_0211b408(psVar2) == 0) {
                        func_02094078(st, (s16) param_1[1]);
                    }
                    func_02093cb0((u16) st[1]);
                    func_0209ad2c(30);
                    piVar6[6]  = 1;
                    param_1[7] = -1;
                    return;
                default:
                    func_02093dd4(param_1[2] - param_1[1] * iVar4);
                    func_02094078(st, (s16) param_1[1]);
                    func_02107de4(*piVar6);
                    return;
            }
        case 4:
            if (((Obj *) data_02158ec4)->unk_9a == 0) {
                goto zero_arm;
            }
            if (((Obj *) data_02158ec4)->unk_9a == 1) {
                goto one_arm;
            }
            return;
        zero_arm: {
            s32 unaff_r4;
            u32 uVar7;

            uVar7 = 0;
            if (*piVar6 == 4) {
                unaff_r4 = 0x238f;
                iVar4    = func_020950d4();
                if (iVar4 == 0) {
                    uVar7 = 1;
                }
            } else if (*piVar6 == 3) {
                unaff_r4 = 0x24b9;
            }
            func_02097b4c(8, unaff_r4, uVar7, (u32) func_0211e9dc, 0);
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
            func_02112668(2, iVar4, 0);
            param_1[7] = 0;
            break;
    }
}
