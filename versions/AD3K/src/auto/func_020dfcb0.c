/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_021061e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215dc24;
extern u32 data_02146ca0;
extern u32 data_0215dc48;
extern u32 data_02146ca4;
extern u8 data_0215dee4[];
extern u8 data_0215dee8[];
extern u32 data_0215dc74;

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

extern u8 data_0215dc10;
extern u32 data_0215dca4[];
extern u32 data_0215dc98[];
extern u32 data_02146cac;
extern u8 *data_0215dc00;
extern u32 data_0215dc84;
extern u32 data_0215dc80;
extern u32 data_0215de64[];
extern u32 data_0215dccc[];
extern u32 data_0215dc60;
extern u8 *data_0215dc30;
extern u8 data_0215dc34[];
extern u32 data_02146ca8;
extern u32 data_0215dc2c;
extern u16 data_0215dc28;

extern s32 func_020e3078(void);
extern s32 func_020ddfe0(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_020df060(u32 *a, u32 b, u32 c);
extern void func_020e3158(u32 a, u32 b);
extern void func_020e11bc(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_020e1250(s32 a, s32 b, s32 c, u8 *d);
extern void func_0206e76c(u8 *a, s32 b, s32 c);
extern void func_0206c2ec(u8 *a, s32 b);

s32 func_020dfcb0(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_0215dc10 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_02146cac & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_0215dc98)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215dca4)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_0215dc98)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020e3078();
        if (iVar8 == 0) {
            iVar8 = func_020ddfe0(data_0215dc00, data_0215dc84, &data_0215dc80, 0, data_0215dc24);
            if (iVar8 == 0) {
                func_020df060(data_0215de64, data_02146cac, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_0215de64;
                    uVar17 = data_02146cac;
                    pd     = (T34 *) data_0215dccc;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_02146ca0 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_02146cac;
            data_0215dc60 = uVar17;
            func_020e3158(uVar17, 0x20000000);
            data_0215dc48 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_02146ca4 >> 1;
        do {
            if ((data_02146ca4 & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_0215dc98)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215dca4)[uVar16] + kk * 24);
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
        iVar8 = func_020e3078();
        if (iVar8 == 0) {
            iVar8 = func_020ddfe0(data_0215dc00, data_0215dc84, &data_0215dc80, 0, data_0215dc24);
            func_020e11bc(data_0215dc30, 1, 0, 8000, 0, data_0215dc80);
            func_020e1250(0x39, 1, 0x3c, data_0215dc30);
            func_0206e76c(data_0215dc34, 0x13, 0x7c);
            func_0206c2ec(data_0215dc34, 0x40);
            if (iVar8 == 0) {
                func_020df060(data_0215de64, data_02146ca4, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_0215dee4 + (u32) iVar10) != 0) {
                data_02146ca8 = *(u32 *) ((u8 *) data_0215de64 + (u32) iVar10);
            } else {
                data_02146ca8 = *(u32 *) (data_0215dee8 + (u32) iVar10);
            }
        }
        uVar17        = data_02146ca4;
        data_0215dc60 = uVar17;
        func_020e3158(uVar17, 0x10000000);
        data_0215dc48 = 1;
    }
    iVar8 = func_020e3078();
    if (iVar8 == 0) {
        data_0215dc2c = data_0215dc84;
        data_0215dc10 = 2;
        data_0215dc28 = 0;
        data_0215dc74 = 0;
    }
    return 1;
}
