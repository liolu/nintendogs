/* compiler: 1.2/base */
/* func_ov003_02193c54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0215a064;
extern u8 *data_0214da80;
extern u16 *data_0215a04c;

extern u8 *func_020361ac(u8 *p);
extern void func_02039128(u8 *p);
extern void func_02114690(u8 *a, u8 *b);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern s32 func_02009f28(s32 *a, s32 *b);
extern s32 func_02067c34(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_0203e5e8(u8 *p, u32 a);
extern void func_0203e5ac(u8 *p, u32 a, u32 b);
extern void func_02037130(u8 *p, u32 a);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern s32 func_0203560c(u8 *p, u8 *q);
extern s32 func_02026c30(u8 *p, u8 *q);
extern void func_0202fa5c(u8 *p);
extern void func_02035fd8(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern s32 func_ov003_02196034(u8 *p, s32 a);
extern s32 func_020362a8(u8 *p, u8 *q);
extern void func_ov003_02198408(u8 *p);

void func_ov003_02191cf4(u8 *param_1) {
    s32 local_70[3];
    s32 local_64[3];
    s32 aiStack_58[3];
    s32 aiStack_4c[3];
    s32 local_40[3];
    s32 local_34[3];
    u8 *q;
    s32 bVar5;
    s32 bVar3;
    s32 bVar6;
    s32 iVar8;
    s32 iVar9;
    s32 iVar10;
    s32 iVar11;
    s32 uVar12;
    s32 t;

    q     = func_020361ac(param_1);
    bVar5 = 0;
    bVar3 = bVar5;
    if (q != 0) {
        *(T3 *) local_70 = *(T3 *) (*(u8 **) (data_0215a064 + 0x1c) + 0x30);
        func_02039128(param_1);
        *(T3 *) local_64 = *(T3 *) (q + 0xbc);
        if (*(s16 *) (q + 0x90) != 3) {
            *(T3 *) (param_1 + 948) = *(T3 *) local_64;
        } else {
            func_02114690(data_0214da80, param_1 + 948);
        }
        func_0206823c(local_64, (s32 *) (param_1 + 672), aiStack_58);
        func_0206823c(local_70, (s32 *) (param_1 + 672), aiStack_4c);
        bVar5 = func_02009f28(aiStack_58, aiStack_4c) == 0;
        if (*(s16 *) (q + 0x90) == 3) {
            *(T3 *) (param_1 + 632) = *(T3 *) local_70;
        } else {
            if (*(s16 *) (param_1 + 0x156) != 1) {
                *(T3 *) local_40 = *(T3 *) (q + 0xb0);
                func_0206823c((s32 *) (param_1 + 0x2dc), local_64, local_34);
                iVar8  = func_02067c34(((s32) (((s64) (local_34[0]) * (s64) (local_34[0]) + 0x800) >> 12)) +
                                       ((s32) (((s64) (local_34[2]) * (s64) (local_34[2]) + 0x800) >> 12)));
                iVar9  = func_01ff8958(local_34[0], iVar8);
                iVar10 = func_01ff8958(local_34[2], iVar8);
                iVar11 = func_02067c34(((s32) (((s64) (local_40[0]) * (s64) (iVar9) + 0x800) >> 12)) +
                                       ((s32) (((s64) (local_40[2]) * (s64) (iVar10) + 0x800) >> 12)));
                uVar12 = ((s32) (((s64) (iVar9) * (s64) (iVar11) + 0x800) >> 12));
                t      = ((s32) (((s64) (iVar10) * (s64) (iVar11) + 0x800) >> 12));
                iVar9  = func_02067c34(((s32) (((s64) (uVar12) * (s64) (uVar12) + 0x800) >> 12)) +
                                       ((s32) (((s64) (t) * (s64) (t) + 0x800) >> 12)));
                uVar12 = func_01ff8958(iVar8, iVar9);
                t      = ((s32) (((s64) (uVar12) * (s64) (-62) + 0x800) >> 12));
                iVar8  = local_64[1] + ((s32) (((s64) (t) * (s64) (uVar12) + 0x800) >> 12)) +
                        ((s32) (((s64) (local_40[1]) * (s64) (uVar12) + 0x800) >> 12));
                if (iVar8 > *(s32 *) (param_1 + 0x2e0) * 2) {
                    func_0203e5e8(param_1, 0x3f3);
                } else if (iVar8 < *(s32 *) (param_1 + 0x2c8)) {
                    func_0203e5e8(param_1, 0x3f4);
                }
            }
            *(T3 *) (param_1 + 632) = *(T3 *) local_64;
            func_0203e5ac(param_1, 2, 1);
            bVar3 = local_64[1] < 0x800;
        }
        func_02037130(param_1, 0x392);
    }
    if (func_02028714(param_1, 1, 1) != 0) {
        return;
    }
    if (func_0203560c(param_1, q) != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    if (*data_0215a04c == 0x8003) {
        bVar6 = 0;
        goto check;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar6 = 0;
        goto check;
    }
    if (q == 0) {
        goto five_d;
    }
    if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
        bVar6 = 1;
    } else if (*(s16 *) (q + 0x94) == 0x35 && func_020abb3c(q) == 0) {
        bVar6 = 1;
    } else {
        bVar6 = 0;
    }
    if (bVar6 == 0) {
        goto call_26c40;
    }
five_d:
    func_0203e5e8(param_1, 0x5d);
    func_02035fd8(param_1);
    bVar6 = 1;
    goto check;
call_26c40:
    bVar6 = func_02026c30(param_1, q);
    if (bVar6 != 0) {
        func_0202fa5c(param_1);
        func_02035fd8(param_1);
        bVar6 = 1;
    } else {
        bVar6 = 0;
    }
check:
    if (bVar6 != 0) {
        return;
    }
    if (func_ov003_02196034(param_1, (*(s8 *) (param_1 + 0x88) == *(s16 *) (q + 0x98)) || *(s16 *) (param_1 + 0xfa) == 0x23) !=
        0) {
        return;
    }
    if (q != 0 && func_020362a8(param_1, q) == 0) {
        func_ov003_02198408(param_1);
        return;
    }
    if (!bVar5 && !bVar3) {
        return;
    }
    func_ov003_02198408(param_1);
}
