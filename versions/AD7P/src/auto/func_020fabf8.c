/* compiler: 1.2/base -pragma "opt_strength_reduction off" -pragma "opt_loop_invariants off" */
/* func_020fa8fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02133b04[];
extern u8 data_02133b00[];

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x864];
    s32 unk_860;
    u8 unk_864[0x54];
    s32 unk_8b8;
} Obj;

extern u8 data_0215bd78[];
extern u8 data_0214f828[];
extern u8 data_02133b2c[];

extern u32 func_021090f8(u32 a);
extern void func_021092e4(void);
extern void func_02109358(void);
extern u32 func_0210f1ec(void);
extern void func_0207e2d0(u32 a, u32 b);
extern void func_020a1dd4(u32 a);
extern void func_020fb198(s32 *a);
extern void func_020fe088(u32 a);
extern void func_020fbc68(s32 *a);
extern u32 func_02112a24(u32 a, u32 b, u32 c);
extern void func_0211817c(s32 *a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
extern void func_021180d4(s32 *a, u32 b, u32 c);
extern s32 func_02117fcc(s32 *a);

void func_020fabf8(s32 *param_1) {
    u16 bVar1;
    u16 bVar2;
    u8 *pbVar10, *pbVar9;
    s32 nx;
    s32 d;
    u32 uVar5;
    u8 *gb;
    u32 *pv;
    s32 *q;
    s32 iv;
    s32 bv;
    s32 i;
    s32 *p = param_1;

    pv    = (u32 *) p;
    pv[0] = p[1];
    switch (pv[0]) {
        case 0:
            bv = 1;
            i  = 0;
            do {
                iv   = i + 1;
                q    = (s32 *) ((u8 *) p + i * 8);
                q[4] = q[4] + 0x10000;
                if (q[4] >= 0) {
                    q[4] = 0;
                } else {
                    bv = 0;
                }
                i = iv;
            } while (i < 3);
            if (bv != 0) {
                p[1] = 1;
            }
            break;
        case 1:
            func_021090f8(1);
            gb = *(u8 **) data_0215bd78;
            gb += 0x4000;
            if (((Obj *) gb)->unk_8b8 == 1) {
                p[1] = 3;
                return;
            }
            if (((Obj *) gb)->unk_860 != 0) {
                bVar1 = data_0214f828[0];
                bVar2 = data_0214f828[1];
                if ((((Unk1 *) data_0214f828)->unk_02 & 2) != 0) {
                    uVar5   = func_02112a24(2, bVar1, bVar2);
                    i       = 0;
                    pbVar10 = data_02133b04;
                    pbVar9  = data_02133b00;
                    do {
                        if (uVar5 == *pbVar10) {
                            func_0211817c((s32 *) ((u8 *) p + 80), 2, *pbVar9, 1, (u16) i, (u16) (i + 6), 0, 0, 0, 10, 10);
                            {
                                s16 sb1 = (s16) bVar1;
                                s16 sb2 = (s16) bVar2;
                                func_021180d4((s32 *) ((u8 *) p + 80), sb1, sb2);
                            }
                            *(u16 *) (p + 3) = (u16) i;
                            p[1]             = 2;
                            func_021090f8(0);
                            func_020a1dd4(2);
                        }
                        i       = i + 1;
                        pbVar10 = pbVar10 + 1;
                        pbVar9  = pbVar9 + 1;
                    } while (i < 3);
                }
            }
            break;
        case 2:
            if (func_02117fcc((s32 *) ((u8 *) p + 80)) != 0) {
                func_021092e4();
                p[1] = 4;
            }
            break;
        case 3:
            if (*(s32 *) (*(u8 **) data_0215bd78 + 0x4000 + 0x8c0) == 1) {
                p[1] = 11;
                func_021092e4();
                iv = func_0210f1ec();
                func_0207e2d0(iv, 0x4e464948);
                func_020a1dd4(59);
            }
            break;
        case 4:
            bv = 1;
            i  = 0;
            do {
                if (i == *(s16 *) (p + 3)) {
                    q    = (s32 *) ((u8 *) p + i * 8);
                    q[5] = q[5] - (p + i)[10];
                    d    = p[0x13] - (p + i)[16];
                    if (q[5] <= d) {
                        q[5] = d;
                    } else {
                        bv = 0;
                    }
                } else {
                    q    = (s32 *) ((u8 *) p + i * 8);
                    q[4] = q[4] - 0x10000;
                    iv   = *(s32 *) (data_02133b2c + i * 4);
                    if (q[4] <= iv) {
                        q[4] = iv;
                    } else {
                        bv = 0;
                    }
                }
                i++;
            } while (i < 3);
            if (bv != 0) {
                p[1] = 5;
                func_020fb198(p);
                func_020a1dd4(57);
            }
            break;
        case 5:
            bv = 1;
            {
                s32 kc = 0x6aaa;
                p[13]  = p[13] - kc;
            }
            if (p[13] <= 0) {
                p[13] = 0;
            } else {
                bv = 0;
            }
            p[14] = p[14] + 0x1111;
            if (p[14] >= 0x10000) {
                p[14] = 0x10000;
            } else {
                bv = 0;
            }
            if (bv != 0) {
                p[1] = 6;
            }
            break;
        case 6:
            bv    = 1;
            p[15] = p[15] + 0x2492;
            if (p[15] >= 0x10000) {
                p[15] = 0x10000;
            } else {
                bv = 0;
            }
            if (bv != 0) {
                p[1] = 7;
                func_02109358();
                p[46] = 1;
            }
            break;
        case 7:
            if (*(s32 *) (*(u8 **) data_0215bd78 + 0x4000 + 0x8bc) == 1) {
                p[46] = 0;
            }
            if (p[46] != 0) {
                func_021090f8(1);
            }
            if (*(s32 *) (*(u8 **) data_0215bd78 + 0x4000 + 0x8c0) == 1) {
                p[1] = 8;
                func_021092e4();
                func_021090f8(0);
                func_020a1dd4(58);
            }
            break;
        case 8:
            bv = 1;
            {
                s32 kc = 0x2492;
                p[15]  = p[15] - kc;
            }
            if (p[15] <= 0) {
                p[15] = 0;
            } else {
                bv = 0;
            }
            if (bv != 0) {
                p[1] = 9;
            }
            break;
        case 9:
            bv    = 1;
            p[13] = p[13] + 0x6aaa;
            if (p[13] >= 0x64000) {
                p[13] = 0x64000;
            } else {
                bv = 0;
            }
            {
                s32 kc = 0x1111;
                p[14]  = p[14] - kc;
            }
            if (p[14] <= 0) {
                p[14] = 0;
            } else {
                bv = 0;
            }
            if (bv != 0) {
                p[1] = 10;
                func_02109358();
                func_020a1dd4(56);
            }
            break;
        case 10:
            bv = 1;
            i  = 0;
            do {
                if (i == *(s16 *) (p + 3)) {
                    q    = (s32 *) ((u8 *) p + i * 8);
                    q[5] = q[5] + (p + i)[10];
                    if (q[5] >= 0) {
                        q[5] = 0;
                    } else {
                        bv = 0;
                    }
                } else {
                    q    = (s32 *) ((u8 *) p + i * 8);
                    q[4] = q[4] + 0x10000;
                    if (q[4] >= 0) {
                        q[4] = 0;
                    } else {
                        bv = 0;
                    }
                }
                i++;
            } while (i < 3);
            if (bv != 0) {
                p[1] = 1;
            }
            break;
        case 11:
            bv = 1;
            i  = 0;
            do {
                q    = (s32 *) ((u8 *) p + i * 8);
                q[4] = q[4] - 0x10000;
                if (q[4] <= -0x100000) {
                    q[4] = -0x100000;
                } else {
                    bv = 0;
                }
                i++;
            } while (i < 3);
            if (bv != 0) {
                func_020fe088(15);
            }
            break;
        default:
            break;
    }
    func_020fbc68(p);
}
