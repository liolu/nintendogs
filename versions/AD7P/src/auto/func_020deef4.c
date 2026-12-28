/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_020dec08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215ad04;
extern u32 data_02145204;
extern u32 data_0215ad28;
extern u32 data_02145208;
extern u8 data_0215afc4[];
extern u8 data_0215afc8[];
extern u32 data_0215ad54;

typedef struct {
    u8 unk_00[0x94];
    u32 unk_94;
    s32 unk_98;
} Obj;

typedef struct {
    s32 bVar22;
    u32 half;
} Frame3;

typedef struct {
    u32 w[34];
} T34;

extern u8 data_0215acf0;
extern u32 data_0215ad84[];
extern u32 data_0215ad78[];
extern u32 data_02145210;
extern u8 *data_0215ace0;
extern u32 data_0215ad64;
extern u32 data_0215ad60;
extern u32 data_0215af44[];
extern u32 data_0215adac[];
extern u32 data_0215ad40;
extern u8 *data_0215ad10;
extern u8 data_0215ad14[];
extern u32 data_0214520c;
extern u32 data_0215ad0c;
extern u16 data_0215ad08;

extern s32 func_020e22bc(void);
extern s32 func_020dd224(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_020de2a4(u32 *a, u32 b, u32 c);
extern void func_020e239c(u32 a, u32 b);
extern void func_020e0400(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_020e0494(s32 a, s32 b, s32 c, u8 *d);
extern void func_0207370c(u8 *a, s32 b, s32 c);
extern void func_0207128c(u8 *a, s32 b);

s32 func_020deef4(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_0215acf0 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_02145210 & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_0215ad78)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215ad84)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_0215ad78)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020e22bc();
        if (iVar8 == 0) {
            iVar8 = func_020dd224(data_0215ace0, data_0215ad64, &data_0215ad60, 0, data_0215ad04);
            if (iVar8 == 0) {
                func_020de2a4(data_0215af44, data_02145210, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_0215af44;
                    uVar17 = data_02145210;
                    pd     = (T34 *) data_0215adac;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_02145204 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_02145210;
            data_0215ad40 = uVar17;
            func_020e239c(uVar17, 0x20000000);
            data_0215ad28 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_02145208 >> 1;
        do {
            if ((data_02145208 & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_0215ad78)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215ad84)[uVar16] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar20 >>= 1;
                        kk++;
                    } while (uVar20 != 0);
                }
            }
            uVar16++;
        } while (uVar16 < 3);
        iVar8 = func_020e22bc();
        if (iVar8 == 0) {
            iVar8 = func_020dd224(data_0215ace0, data_0215ad64, &data_0215ad60, 0, data_0215ad04);
            func_020e0400(data_0215ad10, 1, 0, 8000, 0, data_0215ad60);
            func_020e0494(0x39, 1, 0x3c, data_0215ad10);
            func_0207370c(data_0215ad14, 0x13, 0x7c);
            func_0207128c(data_0215ad14, 0x40);
            if (iVar8 == 0) {
                func_020de2a4(data_0215af44, data_02145208, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_0215afc4 + (u32) iVar10) != 0) {
                data_0214520c = *(u32 *) ((u8 *) data_0215af44 + (u32) iVar10);
            } else {
                data_0214520c = *(u32 *) (data_0215afc8 + (u32) iVar10);
            }
        }
        uVar17        = data_02145208;
        data_0215ad40 = uVar17;
        func_020e239c(uVar17, 0x10000000);
        data_0215ad28 = 1;
    }
    iVar8 = func_020e22bc();
    if (iVar8 == 0) {
        data_0215ad0c = data_0215ad64;
        data_0215acf0 = 2;
        data_0215ad08 = 0;
        data_0215ad54 = 0;
    }
    return 1;
}
