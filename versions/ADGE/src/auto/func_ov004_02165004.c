/* compiler: 1.2/base */
/* func_ov004_02166f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern s16 data_02124d50[];
extern u32 data_02138450[];
extern s32 *data_0215a02c;
extern u16 data_ov004_0216e2fc[];
extern u32 *data_0214da84;

extern s32 func_02106ef0(void);
extern void func_021058ac(u32);
extern s32 func_0203547c(s32, s32);
extern void func_02081208(s32, s32, void *);
extern void func_0208a2b4(s32 *, s32, s32);
extern s32 func_02022dc0(s32);
extern s16 func_0203b920(s32);
extern s32 func_0202d930(s32, s32, s32, s32, u8, s32);
extern void func_02029248(s32);
extern void func_0203e5e8(s32, s16);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(s32);
extern void func_020a5860(void);
extern void func_ov004_0216a2dc(s32);

void func_ov004_02165004(s32 param_1) {
    s16 sVar4;
    s32 iVar5;
    s32 *piVar6;
    s32 iVar7;
    s32 iVar8;
    u32 uVar9;
    u16 local_18[5];
    s32 idx;
    u16 lo;

    iVar8 = *(s16 *) (data_0215a064 + 0x7a);
    if (iVar8 < 0 || *(s16 *) (data_021555f8 + 0x20) <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_021555f8 + iVar8 * 4 + 4);
    }
    *(s32 *) (param_1 + 0x484) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3f0) = *(s32 *) (param_1 + 0x3f0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3fc) = *(s32 *) (param_1 + 0x3fc) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    if (func_02106ef0()) {
        func_021058ac(*(u32 *) (param_1 + 0x484));
    }
    if (iVar8 != 0) {
        *(s32 *) (param_1 + 0x260) = 0;
        *(s32 *) (param_1 + 0x268) = 0;
        iVar5                      = func_0203547c(param_1, data_02124d50[*(s32 *) (param_1 + 0x468)]);
        if (iVar5 != 0) {
            *(s32 *) (param_1 + 0x468) = *(s32 *) (param_1 + 0x468) + 1;
            if (data_02124d50[*(s32 *) (param_1 + 0x468)] == -1) {
                *(s32 *) ((u8 *) param_1 + 0x468) = 0;
            }
            piVar6 = data_0215a02c;
            iVar7  = (piVar6 != (s32 *) 0) ? *piVar6 : 0;
            func_02081208(iVar7, 0x65, (void *) data_02138450[*(s8 *) (param_1 + 0x88)]);
            func_0208a2b4((s32 *) (param_1 + 0x95c), -2, 0);
        }
    }
    if (*(u16 *) (param_1 + 0x112) != 0) {
        iVar7 = 0;
        goto gate_done;
    }
    if (*(s16 *) (param_1 + 0xf0) == 0) {
        goto gate_call;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0x6f:
            iVar7 = 0;
            break;
        default:
        gate_call:
            if (func_02022dc0(param_1)) {
                sVar4 = func_0203b920(param_1);
                iVar7 = func_0202d930(param_1, 0, 0, (s32) sVar4, *(u8 *) (param_1 + 0xa5), 1);
            } else {
                func_02029248(param_1);
                iVar7 = 0;
            }
            break;
    }
gate_done:
    if (iVar7 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_18[0] = data_ov004_0216e2fc[0];
        local_18[1] = data_ov004_0216e2fc[1];
        local_18[2] = data_ov004_0216e2fc[2];
        local_18[3] = data_ov004_0216e2fc[3];
        local_18[4] = data_ov004_0216e2fc[4];
        iVar8       = func_ov004_0216cadc();
        if (iVar8 != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        idx            = *(s8 *) (param_1 + 0x8e);
        lo             = local_18[idx];
        uVar9          = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = uVar9;
        if ((u16) (((u32) lo * (u16) uVar9) >> 16) == 0) {
            uVar9          = *data_0214da84 * 0x10dcd + 1;
            *data_0214da84 = uVar9;
            switch ((u16) ((((u32) (u16) uVar9) * 5) >> 16)) {
                case 0:
                    func_0203e5e8(param_1, 0x4ac);
                    return;
                case 1:
                    func_0203e5e8(param_1, 0x4ad);
                    return;
                case 2:
                    func_0203e5e8(param_1, 0x4ae);
                    return;
                case 3:
                    func_0203e5e8(param_1, 0x4af);
                    return;
                case 4:
                    func_0203e5e8(param_1, 0x4b0);
                    return;
                default:
                    goto fin;
            }
        }
        func_ov004_0216a2dc(param_1);
        return;
    } else {
        if (*(u16 *) (param_1 + 0xfc) <= 150) {
            return;
        }
        func_0203e5e8(param_1, 0x4c5);
    }
fin:;
}
