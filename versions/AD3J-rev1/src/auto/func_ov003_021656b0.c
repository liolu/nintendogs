/* compiler: 1.2/base */
/* func_ov004_02169ae8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
extern u8 *data_02156080;
extern u32 *data_0214b484;
extern u16 data_ov003_0216bd4c[];

s32 func_020e2e1c(void);
void func_020e17d8(s32 a);
void func_ov003_02165bc4(u8 *p);
s32 func_02022d8c(u8 *p);
s16 func_0203b6e4(u8 *p);
s32 func_0202d824(u8 *p, s32 a, s32 b, s32 c, u8 d, s32 e);
void func_02029204(u8 *p);
s32 func_0210beb4(u8 *p);
void func_0203e2b8(u8 *p, s32 a);
s32 func_020351a0(u8 *p);
s32 func_ov003_0216a558(void);
void func_ov003_0216a070(s32 a);
void func_02105c00(void);
void func_ov003_02167e34(u8 *p);

struct Blk {
    s32 a;
    s32 b;
    s32 c;
};

s32 func_ov003_021656b0(u8 *param_1, s32 param_2, s32 param_3) {
    struct Blk blk;
    u16 A[5];
    u16 B[5];
    u8 *ent;
    s32 iVar5;
    s32 idx;
    s32 bVar3;
    u32 uVar7;
    u16 uVar1;
    u32 *P;
    s16 f0v;
    s32 skipv;

    *(s32 *) (param_1 + 0x4a8) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x414) = *(s32 *) (param_1 + 0x414) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x420) = *(s32 *) (param_1 + 0x420) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (func_020e2e1c() != 0) {
        func_020e17d8(*(s32 *) (param_1 + 0x4a8));
    }
    func_ov003_02165bc4(param_1);
    if (*(u16 *) (param_1 + 0x120) != 0) {
        iVar5 = 0;
        goto L_f4;
    }
    f0v = *(s16 *) (param_1 + 0xf0);
    if (f0v == 0) {
        goto L_call;
    }
    switch (f0v) {
        case 0x6f:
            iVar5 = 0;
            break;
        default:
        L_call:
            if (func_02022d8c(param_1) != 0) {
                s16 sv = func_0203b6e4(param_1);
                iVar5  = func_0202d824(param_1, 0, (s16) param_2, sv, *(u8 *) (param_1 + 0xc4), 1);
            } else {
                func_02029204(param_1);
                iVar5 = 0;
            }
            break;
    }
L_f4:
    if (iVar5 != 0) {
        return 1;
    }
    idx = *(s16 *) (data_02153720 + 0x7a);
    if (idx < 0 || *(s16 *) (data_02156080 + 0x20) <= idx) {
        ent = 0;
    } else {
        ent = *(u8 **) (data_02156080 + 4 + idx * 4);
    }
    if (ent == 0) {
        goto L_1d4;
    }
    if (*(s16 *) (ent + 0x90) == 0) {
        goto L_s1;
    }
    if (*(s16 *) (ent + 0x90) != 2) {
        goto L_c2;
    }
L_s1:
    skipv = 1;
    goto L_t;
L_c2:
    if (*(s16 *) (ent + 0x94) != 0x35) {
        goto L_s0;
    }
    if (func_0210beb4(ent) == 0) {
        skipv = 1;
        goto L_t;
    }
L_s0:
    skipv = 0;
L_t:
    if (skipv != 0) {
        goto L_1d4;
    }
    if (*(s16 *) (ent + 0x96) != 0x14) {
        goto L_1d4;
    }
    blk = *(struct Blk *) (ent + 0xbc);
    if (blk.a <= 0 || blk.a >= 0x1000) {
        goto L_1d4;
    }
    func_0203e2b8(param_1, 0x4bc);
    bVar3 = 1;
    goto L_1d8;
L_1d4:
    bVar3 = 0;
L_1d8:
    if (bVar3 != 0) {
        return 1;
    }
    if (param_3 != 0 && func_020351a0(param_1) != 0) {
        A[0] = data_ov003_0216bd4c[0];
        A[1] = data_ov003_0216bd4c[1];
        A[2] = data_ov003_0216bd4c[2];
        A[3] = data_ov003_0216bd4c[3];
        A[4] = data_ov003_0216bd4c[4];
        if (func_ov003_0216a558() != 0) {
            func_ov003_0216a070(1);
        }
        func_02105c00();
        P     = data_0214b484;
        uVar1 = A[*(s8 *) (param_1 + 0xa7)];
        uVar7 = *P * 0x10dcd;
        uVar7 = uVar7 + 1;
        *P    = uVar7;
        if ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) == 0) {
            uVar7          = *data_0214b484;
            uVar7          = uVar7 * 0x10dcd + 1;
            *data_0214b484 = uVar7;
            switch ((u16) (((u32) (u16) uVar7 * 5) >> 16)) {
                case 0:
                    func_0203e2b8(param_1, 0x4ac);
                    break;
                case 1:
                    func_0203e2b8(param_1, 0x4ad);
                    break;
                case 2:
                    func_0203e2b8(param_1, 0x4ae);
                    break;
                case 3:
                    func_0203e2b8(param_1, 0x4af);
                    break;
                case 4:
                    break;
                    func_0203e2b8(param_1, 0x4b0);
            }
        } else {
            func_ov003_02167e34(param_1);
        }
        return 1;
    }
    if (*(u16 *) (param_1 + 0x10a) > 60) {
        uVar7          = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar7;
        if ((u16) (((u32) (u16) uVar7 * 100) >> 16) == 0) {
            B[0] = data_ov003_0216bd4c[0];
            B[1] = data_ov003_0216bd4c[1];
            B[2] = data_ov003_0216bd4c[2];
            B[3] = data_ov003_0216bd4c[3];
            B[4] = data_ov003_0216bd4c[4];
            if (func_ov003_0216a558() != 0) {
                func_ov003_0216a070(1);
            }
            func_02105c00();
            P     = data_0214b484;
            uVar1 = B[*(s8 *) (param_1 + 0xa7)];
            uVar7 = *P * 0x10dcd;
            uVar7 = uVar7 + 1;
            *P    = uVar7;
            if ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) == 0) {
                uVar7          = *data_0214b484 * 0x10dcd + 1;
                *data_0214b484 = uVar7;
                switch ((u16) (((u32) (u16) uVar7 * 5) >> 16)) {
                    case 0:
                        func_0203e2b8(param_1, 0x4ac);
                        break;
                    case 1:
                        func_0203e2b8(param_1, 0x4ad);
                        break;
                    case 2:
                        func_0203e2b8(param_1, 0x4ae);
                        break;
                    case 3:
                        func_0203e2b8(param_1, 0x4af);
                        break;
                    case 4:
                        break;
                        func_0203e2b8(param_1, 0x4b0);
                }
            } else {
                func_ov003_02167e34(param_1);
            }
            return 1;
        }
    }
    return 0;
}
