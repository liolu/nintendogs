/* compiler: 1.2/base */
/* func_ov004_021677a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 w[3];
} T3;

extern u8 *data_02153720;
extern u8 *data_02156080;
extern u16 data_ov003_0216bd4c[];
extern s32 *data_0214b484;

extern s32 func_020e2e1c(void);
extern void func_020e17d8(s32 a);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_020366bc(u8 *p, u8 *q);
extern s32 func_02022d8c(u8 *p);
extern s16 func_0203b6e4(u8 *p);
extern s32 func_0202d824(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029204(u8 *p);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32 a);
extern void func_02105c00(void);
extern void func_ov003_02167e34(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern s32 func_02034f40(u8 *p);
extern void func_0204248c(s32 v);
extern void func_02028e80(u8 *p, s32 a, s32 b);
extern s32 func_020280ec(u8 *p);

void func_ov003_0216334c(u8 *param_1) {
    s32 iVar8;
    s32 iVar12;
    s32 iVar11;
    s32 iVar6;
    s32 uVar10;
    s32 iVar5;
    s16 sVar5;
    s32 bVar4;
    s32 uVar7;
    s32 uVar9;
    u16 uVar1;
    u16 local_20[5];
    s32 r3v;
    s32 r1v;
    s32 r5v;
    s32 f0v;

    iVar8 = *(s16 *) (data_02153720 + 0x7a);
    if (iVar8 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_02156080 + iVar8 * 4 + 4);
    }
    iVar12                     = 0;
    *(s32 *) (param_1 + 0x484) = 0;
    iVar11                     = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3f0) = *(s32 *) (param_1 + 0x3f0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3fc) = *(s32 *) (param_1 + 0x3fc) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    bVar4                      = func_020e2e1c();
    if (bVar4) {
        func_020e17d8(*(s32 *) (param_1 + 0x484));
    }
    if (iVar8 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar8 + 0xbc);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x392);
        iVar11                    = func_020366bc(param_1, param_1 + 0x26c);
        *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
        iVar12                    = *(s32 *) (iVar8 + 0xf8);
    }
    if (*(u16 *) (param_1 + 0x112) != 0) {
        iVar6 = 0;
        goto gate;
    }
    f0v = *(s16 *) (param_1 + 0xf0);
    if (f0v == 0) {
        goto call1;
    }
    switch (f0v) {
        case 0x6f:
            iVar6 = 0;
            break;
        default:
        call1:
            bVar4 = func_02022d8c(param_1);
            if (bVar4) {
                sVar5 = func_0203b6e4(param_1);
                iVar6 = func_0202d824(param_1, 0, 0, (s32) sVar5, *(u8 *) (param_1 + 0xa5), 1);
            } else {
                func_02029204(param_1);
                iVar6 = 0;
            }
            break;
    }
gate:
    if (iVar6 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_20[0] = data_ov003_0216bd4c[0];
        local_20[1] = data_ov003_0216bd4c[1];
        local_20[2] = data_ov003_0216bd4c[2];
        local_20[3] = data_ov003_0216bd4c[3];
        local_20[4] = data_ov003_0216bd4c[4];
        iVar8       = func_ov003_0216a558();
        if (iVar8 != 0) {
            func_ov003_0216a070(1);
        }
        func_02105c00();
        uVar1          = local_20[*(s8 *) (param_1 + 0x8e)];
        uVar10         = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar10;
        if ((u16) (((u32) uVar1 * (u16) uVar10) >> 16) != 0) {
            goto OUTC;
        }
        uVar10         = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar10;
        switch ((u16) (((u32) (u16) uVar10 * 5u) >> 16)) {
            case 0:
                func_0203e2b8(param_1, 1196);
                return;
            case 1:
                func_0203e2b8(param_1, 1197);
                return;
            case 2:
                func_0203e2b8(param_1, 1198);
                return;
            case 3:
                func_0203e2b8(param_1, 1199);
                return;
            case 4:
                func_0203e2b8(param_1, 1200);
                return;
            default:
                goto FIN;
        }
    OUTC:
        func_ov003_02167e34(param_1);
        return;
    } else {
        iVar8 = func_02034f40(param_1);
        if (iVar8 != 0) {
            func_0204248c(*(s8 *) (param_1 + 0x88));
            func_02028e80(param_1, 0x53, 1);
            func_0203e2b8(param_1, 1147);
            iVar8 = 1;
        } else {
            iVar8 = 0;
        }
        if (iVar8 != 0) {
            return;
        }
        iVar8 = func_020280ec(param_1);
        if (iVar11 > ((s32) (((s64) (iVar12 + 0x10000) * (iVar8) + 0x800) >> 12))) {
            func_0203e2b8(param_1, 1213);
            return;
        }
        iVar8 = func_020280ec(param_1);
        if (iVar11 >= ((s32) (((s64) (iVar12 + 0x2000) * (iVar8) + 0x800) >> 12))) {
            return;
        }
        func_0203e2b8(param_1, 1217);
    }
FIN:
    return;
}
