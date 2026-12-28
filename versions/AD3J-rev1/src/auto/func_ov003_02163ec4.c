/* compiler: 1.2/base */
/* func_ov004_02168310 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02153720[];
extern u8 data_02156080[];
extern u8 data_ov003_0216bd4c[];
extern u8 data_0214b484[];
extern s32 func_020e2e1c(void);
extern void func_020e17d8(s32 a);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_02022d8c(u8 *p);
extern s16 func_0203b6e4(u8 *p);
extern s32 func_0202d824(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029204(u8 *p);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32 a);
extern void func_02105c00(void);
extern void func_ov003_02167e34(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_020350a8(u8 *p, s32 a);

typedef struct {
    s32 v[3];
} T3;

void func_ov003_02163ec4(u8 *param_1) {
    u16 local_18[5];
    u32 uVar9;
    u16 uVar1;
    s32 iVar5;
    s32 iVar7;
    u32 *puVar2;
    s32 bVar3;
    s16 sVar4;

    iVar7 = *(s16 *) (*(u8 **) data_02153720 + 0x7a);
    if (iVar7 < 0 || *(s16 *) (*(u8 **) data_02156080 + 0x20) <= iVar7) {
        iVar7 = 0;
    } else {
        iVar7 = *(s32 *) (*(u8 **) data_02156080 + iVar7 * 4 + 4);
    }
    *(u32 *) (param_1 + 0x484) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3f0) = *(s32 *) (param_1 + 0x3f0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3fc) = *(s32 *) (param_1 + 0x3fc) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    bVar3                      = func_020e2e1c();
    if (bVar3 != 0) {
        func_020e17d8(*(s32 *) (param_1 + 0x484));
    }
    if (iVar7 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar7 + 0xbc);
        *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    if (*(u16 *) ((u8 *) (param_1 + 0x100) + 18) != 0) {
        iVar5 = 0;
        goto chk;
    }
    if (*(s16 *) (param_1 + 0xf0) == 0) {
        goto L104;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0x6f:
            iVar5 = 0;
            goto chk;
        default:
            break;
    }
L104:
    if (func_02022d8c(param_1) == 0) {
        goto L144;
    }
    sVar4 = func_0203b6e4(param_1);
    iVar5 = func_0202d824(param_1, 0, 0, sVar4, *(u8 *) (param_1 + 0xa5), 1);
    goto chk;
L144:
    func_02029204(param_1);
    iVar5 = 0;
chk:
    if (iVar5 != 0) {
        return;
    }
    if (iVar7 == 0) {
        local_18[0] = *(u16 *) data_ov003_0216bd4c;
        local_18[1] = ((u16 *) data_ov003_0216bd4c)[1];
        local_18[2] = ((u16 *) data_ov003_0216bd4c)[2];
        local_18[3] = ((u16 *) data_ov003_0216bd4c)[3];
        local_18[4] = ((u16 *) data_ov003_0216bd4c)[4];
        iVar7       = func_ov003_0216a558();
        if (iVar7 != 0) {
            func_ov003_0216a070(1);
        }
        func_02105c00();
        uVar1                             = local_18[*(s8 *) (param_1 + 0x8e)];
        uVar9                             = *(u32 *) (*(u8 **) data_0214b484) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) data_0214b484) = uVar9;
        if ((u16) (((u32) uVar1 * (u32) (u16) uVar9) >> 16) != 0) {
            goto CALLB;
        }
        uVar9                             = *(u32 *) (*(u8 **) data_0214b484) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) data_0214b484) = uVar9;
        switch ((u16) (((u32) (u16) uVar9 * 5u) >> 16)) {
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
    CALLB:
        func_ov003_02167e34(param_1);
        return;
    }
    iVar7 = func_020350a8(param_1, 1);
    if (iVar7 == 0) {
        return;
    }
    func_0203e2b8(param_1, 0x4bd);
fin:;
}
