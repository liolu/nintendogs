/* compiler: 1.2/base */
/* func_ov004_02167ff0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02153720;
extern u8 *data_02156080;
extern u16 data_ov003_0216bd4c[];
extern u32 *data_0214b484;
extern s32 func_020e2e24(void);
extern void func_020e17e0(s32 a);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_02022d8c(u8 *p);
extern s16 func_0203b6e4(u8 *p);
extern s32 func_0202d824(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029204(u8 *p);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32 a);
extern void func_02105c08(void);
extern void func_ov003_02167e34(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_0200cdac(u8 *p);

typedef struct {
    s32 v[3];
} T3;

void func_ov003_02163ba0(u8 *param_1) {
    u16 local_18[5];
    u32 uVar9;
    u16 uVar1;
    s32 iVar5;
    s32 iVar7;
    s32 bVar3;
    s16 sVar4;

    iVar7 = *(s16 *) (data_02153720 + 0x7a);
    if (iVar7 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar7) {
        iVar7 = 0;
    } else {
        iVar7 = *(s32 *) (data_02156080 + iVar7 * 4 + 4);
    }
    *(u32 *) (param_1 + 0x484) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3f0) = *(s32 *) (param_1 + 0x3f0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3fc) = *(s32 *) (param_1 + 0x3fc) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    bVar3                      = func_020e2e24();
    if (bVar3 != 0) {
        func_020e17e0(*(s32 *) (param_1 + 0x484));
    }
    if (iVar7 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar7 + 0xbc);
        *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
        func_02036fbc(param_1, 0x300);
    }
    if (*(u16 *) (param_1 + 0x112) != 0) {
        iVar5 = 0;
        goto gate_done;
    }
    if (*(s16 *) (param_1 + 0xf0) == 0) {
        goto gate_call;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0x6f:
            iVar5 = 0;
            break;
        default:
        gate_call:
            if (func_02022d8c(param_1) != 0) {
                sVar4 = func_0203b6e4(param_1);
                iVar5 = func_0202d824(param_1, 0, 0, sVar4, *(u8 *) (param_1 + 0xa5), 1);
            } else {
                func_02029204(param_1);
                iVar5 = 0;
            }
            break;
    }
gate_done:
    if (iVar5 != 0) {
        return;
    }
    if (iVar7 == 0) {
        local_18[0] = data_ov003_0216bd4c[0];
        local_18[1] = data_ov003_0216bd4c[1];
        local_18[2] = data_ov003_0216bd4c[2];
        local_18[3] = data_ov003_0216bd4c[3];
        local_18[4] = data_ov003_0216bd4c[4];
        iVar7       = func_ov003_0216a558();
        if (iVar7 != 0) {
            func_ov003_0216a070(1);
        }
        func_02105c08();
        uVar1          = local_18[*(s8 *) (param_1 + 0x8e)];
        uVar9          = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar9;
        if ((u16) (((u32) uVar1 * (u16) uVar9) >> 16) == 0) {
            uVar9          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar9;
            switch ((u16) ((((u32) (u16) uVar9) * 5) >> 16)) {
                case 0:
                    func_0203e2b8(param_1, 0x4ac);
                    return;
                case 1:
                    func_0203e2b8(param_1, 0x4ad);
                    return;
                case 2:
                    func_0203e2b8(param_1, 0x4ae);
                    return;
                case 3:
                    func_0203e2b8(param_1, 0x4af);
                    return;
                case 4:
                    func_0203e2b8(param_1, 0x4b0);
                    return;
                default:
                    goto fin;
            }
        }
        func_ov003_02167e34(param_1);
        return;
    }
    bVar3 = func_0200cdac(param_1);
    if (bVar3 != 0) {
        return;
    }
    func_0203e2b8(param_1, 0x4bd);
fin:;
}
