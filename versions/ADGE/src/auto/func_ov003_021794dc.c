/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217b43c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02124e68[];
extern u8 *data_0215a064;

void func_02039128(u8 *p);
void func_02028490(u8 *p, s32 *q);
void func_020285d8(u8 *p, s32 *q, s32 *r);
void func_02037130(u8 *p, s32 v);
s32 func_02035450(u8 *p, s32 a);
s32 func_02035424(u8 *p, s32 a);
s32 func_02028114(u8 *p);
s16 func_02068480(s32 a, s32 b);
u32 func_02029248(u8 *p);
u32 func_0203820c(u8 *p);
u32 func_0203e5e8(u8 *p, s32 a);
s32 func_02022e04(u8 *p, s32 a);
u32 func_ov003_02189adc(u8 *p);
u32 func_0202c55c(u8 *p, s32 a);
u32 func_0202a3a0(u8 *p, s32 a);
s32 func_02026de0(u8 *p);
s32 func_02026d2c(u8 *p);
s32 func_020382c4(u8 *p);
u32 func_0202a5a8(u8 *p);
s32 func_020a5d38(void);
u32 func_ov003_0218a6e4(u8 *p);
u32 func_ov003_0218ac1c(u8 *p);
u32 func_02033dd4(u8 *p);



u32 func_ov003_021794dc(u8 *param_1, s32 param_2, s32 param_3, s32 param_4,
                        s32 param_5, s32 param_6, s8 param_7, s8 param_8)
{
    s16 sVar5;
    s32 iVar12;
    s32 iVar11;
    s32 uVar9;
    s32 uVar7;
    u32 r;
    s32 iVar10;
    s32 bVar13;
    s32 loc[3];

    func_02039128(param_1);
    func_02028490(param_1, (s32 *)(param_1 + 632));
    func_020285d8(param_1, loc, (s32 *)(param_1 + 948));
    func_02037130(param_1, 768);
    iVar11 = loc[0] - *(s32 *)(param_1 + 0x2a0);
    iVar10 = loc[2] - *(s32 *)(param_1 + 0x2a8);
    iVar12 = ((s32)(((s64)(iVar11) * (iVar11) + 0x800) >> 12)) + ((s32)(((s64)(iVar10) * (iVar10) + 0x800) >> 12));
    if (param_4 != 0 && func_02035450(param_1, param_2) != 0 && func_02035424(param_1, param_3) != 0) {
        {
            s32 m139 = *(s8 *)(param_1 + 139);
            if (m139 == 4) goto L_a96;
            if (m139 != 5) goto L_b284;
        L_a96:
            uVar7 = func_02028114(param_1);
            uVar7 = ((s32)(((s64)(uVar7) * (96) + 0x800) >> 12));
            goto L_c;
        L_b284:
            uVar7 = func_02028114(param_1);
            uVar7 = ((s32)(((s64)(uVar7) * (284) + 0x800) >> 12));
        L_c:
            ;
        }
        uVar9 = ((s32)(((s64)(uVar7) * (uVar7) + 0x800) >> 12));
        if (iVar12 < uVar9) {
            *(s32 *)(param_1 + 0x260) = iVar11;
            *(s32 *)(param_1 + 0x268) = iVar10;
        } else {
            s32 t0;
            s32 t1;
            sVar5 = func_02068480(iVar11, iVar10);
            t0 = data_02124e68[((s32)sVar5 >> 4) * 2];
            *(s32 *)(param_1 + 0x260) = ((s32)(((s64)(t0) * (uVar7) + 0x800) >> 12));
            t1 = data_02124e68[((s32)sVar5 >> 4) * 2 + 1];
            *(s32 *)(param_1 + 0x268) = ((s32)(((s64)(t1) * (uVar7) + 0x800) >> 12));
        }
    }
    *(u16 *)(param_1 + 0x11c) = 1;
    *(u16 *)(param_1 + 0x11e) = 0;
    if (*(s8 *)(param_1 + 142) == 1) {
        *(u8 *)(param_1 + 147) = (u8)(23);
    } else if ((*(u16 *)((u8 *)data_0215a064 + 132) & 1) != 0) {
        *(u8 *)(param_1 + 147) = (u8)(param_7);
    } else {
        *(u8 *)(param_1 + 147) = (u8)(param_8);
    }
    if (*(s8 *)(param_1 + 139) == 3) {
        *(s32 *)(param_1 + 0x488) = *(s32 *)(param_1 + 0x488) + 2;
    } else {
        *(s32 *)(param_1 + 0x488) = *(s32 *)(param_1 + 0x488) + 1;
    }
    bVar13 = 0;
    if (*(s16 *)(param_1 + 240) == 1) {
        bVar13 = ((s32)(*(vu16 *)0x04000304 & 0x8000) >> 15) != 0;
        func_02029248(param_1);
    }
    if (bVar13) {
        uVar7 = func_0203820c(param_1);
        switch (uVar7) {
        case 0:
            return func_0203e5e8(param_1, 0x30a);
        case 1:
            return func_0203e5e8(param_1, 0x30c);
        case 2:
            return func_0203e5e8(param_1, 0x30d);
        case 3:
            return func_0203e5e8(param_1, 0x30e);
        default:
            goto fin;
        }
    }
    if (func_02022e04(param_1, 1) != 0) {
        return func_ov003_02189adc(param_1);
    }
    r = func_0202c55c(param_1, 1);
    if (r != 0) {
        return r;
    }
    if (param_5 != 0 && ((s32)(*(vu16 *)0x04000304 & 0x8000) >> 15) == 0) {
        iVar10 = func_0202a3a0(param_1, 1);
        if (iVar10 != 0) {
            return iVar10;
        }
    }
    if (func_02026de0(param_1) != 0 || func_02026d2c(param_1) != 0) {
        switch (func_020382c4(param_1)) {
        case 0:
            func_0203e5e8(param_1, 0x30f);
            break;
        case 1:
            func_0203e5e8(param_1, 0x311);
            break;
        case 2:
            func_0203e5e8(param_1, 0x312);
            break;
        case 3:
            func_0203e5e8(param_1, 0x313);
            break;
        }
        if (*(s16 *)(param_1 + 240) == 1) {
            return func_02029248(param_1);
        }
        {
            s32 z = func_02022e04(param_1, 1);
            if (z == 0) return z;
        }
        return func_02029248(param_1);
    }
    if (func_0202a5a8(param_1) != 0) {
        *(s32 *)(param_1 + 0x488) = 0;
        func_0203e5e8(param_1, 0x35a);
        return func_02033dd4(param_1);
    }
    if (func_020a5d38() == 0) {
        return func_0203e5e8(param_1, 0x35e);
    }
    if (param_4 == 0 && iVar12 > 1024) {
        return func_ov003_0218a6e4(param_1);
    }
    if (param_6 == 0) {
        return param_6;
    }
    func_ov003_0218ac1c(param_1);
fin:
    ;
}
