/* compiler: 1.2/base -pragma "opt_strength_reduction off" -pragma "opt_loop_invariants off" */
/* func_020fe56c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02131094[];
extern u8 data_02131090[];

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

extern u8 data_0215b8b4[];
extern u8 data_0214f728[];
extern u8 data_021310bc[];

extern u32 func_020e5890(u32 a);
extern void func_020e5a7c(void);
extern void func_020e5af0(void);
extern u32 func_020eb984(void);
extern void func_0207e2d0(u32 a, u32 b);
extern void func_021189f0(u32 a);
extern void func_02110820(s32 *a);
extern void func_020da86c(u32 a);
extern void func_021112f0(s32 *a);
extern u32 func_020ef1bc(u32 a, u32 b, u32 c);
extern void func_020f4914(s32 *a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
extern void func_020f486c(s32 *a, u32 b, u32 c);
extern s32 func_020f4764(s32 *a);

void func_02110280(s32 *param_1) {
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
            func_020e5890(1);
            gb = *(u8 **) data_0215b8b4;
            gb += 0x4000;
            if (((Obj *) gb)->unk_8b8 == 1) {
                p[1] = 3;
                return;
            }
            if (((Obj *) gb)->unk_860 != 0) {
                bVar1 = data_0214f728[0];
                bVar2 = data_0214f728[1];
                if ((((Unk1 *) data_0214f728)->unk_02 & 2) != 0) {
                    uVar5   = func_020ef1bc(2, bVar1, bVar2);
                    i       = 0;
                    pbVar10 = data_02131094;
                    pbVar9  = data_02131090;
                    do {
                        if (uVar5 == *pbVar10) {
                            func_020f4914((s32 *) ((u8 *) p + 80), 2, *pbVar9, 1, (u16) i, (u16) (i + 6), 0, 0, 0, 10, 10);
                            {
                                s16 sb1 = (s16) bVar1;
                                s16 sb2 = (s16) bVar2;
                                func_020f486c((s32 *) ((u8 *) p + 80), sb1, sb2);
                            }
                            *(u16 *) (p + 3) = (u16) i;
                            p[1]             = 2;
                            func_020e5890(0);
                            func_021189f0(2);
                        }
                        i       = i + 1;
                        pbVar10 = pbVar10 + 1;
                        pbVar9  = pbVar9 + 1;
                    } while (i < 3);
                }
            }
            break;
        case 2:
            if (func_020f4764((s32 *) ((u8 *) p + 80)) != 0) {
                func_020e5a7c();
                p[1] = 4;
            }
            break;
        case 3:
            if (*(s32 *) (*(u8 **) data_0215b8b4 + 0x4000 + 0x8c0) == 1) {
                p[1] = 11;
                func_020e5a7c();
                iv = func_020eb984();
                func_0207e2d0(iv, 0x4e464948);
                func_021189f0(59);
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
                    iv   = *(s32 *) (data_021310bc + i * 4);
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
                func_02110820(p);
                func_021189f0(57);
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
                func_020e5af0();
                p[46] = 1;
            }
            break;
        case 7:
            if (*(s32 *) (*(u8 **) data_0215b8b4 + 0x4000 + 0x8bc) == 1) {
                p[46] = 0;
            }
            if (p[46] != 0) {
                func_020e5890(1);
            }
            if (*(s32 *) (*(u8 **) data_0215b8b4 + 0x4000 + 0x8c0) == 1) {
                p[1] = 8;
                func_020e5a7c();
                func_020e5890(0);
                func_021189f0(58);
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
                func_020e5af0();
                func_021189f0(56);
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
                func_020da86c(15);
            }
            break;
        default:
            break;
    }
    func_021112f0(p);
}
