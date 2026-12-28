/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_020dec08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02155084;
extern u32 data_021473c4;
extern u32 data_021550a8;
extern u32 data_021473c8;
extern u8 data_02155344[];
extern u8 data_02155348[];
extern u32 data_021550d4;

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

extern u8 data_02155070;
extern u32 data_02155104[];
extern u32 data_021550f8[];
extern u32 data_021473d0;
extern u8 *data_02155060;
extern u32 data_021550e4;
extern u32 data_021550e0;
extern u32 data_021552c4[];
extern u32 data_0215512c[];
extern u32 data_021550c0;
extern u8 *data_02155090;
extern u8 data_02155094[];
extern u32 data_021473cc;
extern u32 data_0215508c;
extern u16 data_02155088;

extern s32 func_020fa074(void);
extern s32 func_020f4fdc(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_020f605c(u32 *a, u32 b, u32 c);
extern void func_020fa154(u32 a, u32 b);
extern void func_020f81b8(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_020f824c(s32 a, s32 b, s32 c, u8 *d);
extern void func_0207472c(u8 *a, s32 b, s32 c);
extern void func_0207226c(u8 *a, s32 b);

s32 func_020f6cac(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_02155070 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_021473d0 & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_021550f8)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_02155104)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_021550f8)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020fa074();
        if (iVar8 == 0) {
            iVar8 = func_020f4fdc(data_02155060, data_021550e4, &data_021550e0, 0, data_02155084);
            if (iVar8 == 0) {
                func_020f605c(data_021552c4, data_021473d0, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_021552c4;
                    uVar17 = data_021473d0;
                    pd     = (T34 *) data_0215512c;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_021473c4 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_021473d0;
            data_021550c0 = uVar17;
            func_020fa154(uVar17, 0x20000000);
            data_021550a8 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_021473c8 >> 1;
        do {
            if ((data_021473c8 & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_021550f8)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_02155104)[uVar16] + kk * 24);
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
        iVar8 = func_020fa074();
        if (iVar8 == 0) {
            iVar8 = func_020f4fdc(data_02155060, data_021550e4, &data_021550e0, 0, data_02155084);
            func_020f81b8(data_02155090, 1, 0, 8000, 0, data_021550e0);
            func_020f824c(0x39, 1, 0x3c, data_02155090);
            func_0207472c(data_02155094, 0x13, 0x7c);
            func_0207226c(data_02155094, 0x40);
            if (iVar8 == 0) {
                func_020f605c(data_021552c4, data_021473c8, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_02155344 + (u32) iVar10) != 0) {
                data_021473cc = *(u32 *) ((u8 *) data_021552c4 + (u32) iVar10);
            } else {
                data_021473cc = *(u32 *) (data_02155348 + (u32) iVar10);
            }
        }
        uVar17        = data_021473c8;
        data_021550c0 = uVar17;
        func_020fa154(uVar17, 0x10000000);
        data_021550a8 = 1;
    }
    iVar8 = func_020fa074();
    if (iVar8 == 0) {
        data_0215508c = data_021550e4;
        data_02155070 = 2;
        data_02155088 = 0;
        data_021550d4 = 0;
    }
    return 1;
}
