/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_020f5e20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_021545fc;
extern u32 data_0213d170;
extern u32 data_02154620;
extern u32 data_0213d174;
extern u8 data_021548bc[];
extern u8 data_021548c0[];
extern u32 data_0215464c;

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

extern u8 data_021545e8;
extern u32 data_0215467c[];
extern u32 data_02154670[];
extern u32 data_0213d17c;
extern u8 *data_021545d8;
extern u32 data_0215465c;
extern u32 data_02154658;
extern u32 data_0215483c[];
extern u32 data_021546a4[];
extern u32 data_02154638;
extern u8 *data_02154608;
extern u8 data_0215460c[];
extern u32 data_0213d178;
extern u32 data_02154604;
extern u16 data_02154600;

extern s32 func_020998e8(void);
extern s32 func_02094814(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_020958c8(u32 *a, u32 b, u32 c);
extern void func_020999c8(u32 a, u32 b);
extern void func_02097a2c(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_02097ac0(s32 a, s32 b, s32 c, u8 *d);
extern void func_02073328(u8 *a, s32 b, s32 c);
extern void func_02070ed4(u8 *a, s32 b);

s32 func_02096518(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_021545e8 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_0213d17c & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_02154670)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215467c)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_02154670)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020998e8();
        if (iVar8 == 0) {
            iVar8 = func_02094814(data_021545d8, data_0215465c, &data_02154658, 0, data_021545fc);
            if (iVar8 == 0) {
                func_020958c8(data_0215483c, data_0213d17c, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_0215483c;
                    uVar17 = data_0213d17c;
                    pd     = (T34 *) data_021546a4;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_0213d170 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_0213d17c;
            data_02154638 = uVar17;
            func_020999c8(uVar17, 0x20000000);
            data_02154620 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_0213d174 >> 1;
        do {
            if ((data_0213d174 & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_02154670)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215467c)[uVar16] + kk * 24);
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
        iVar8 = func_020998e8();
        if (iVar8 == 0) {
            iVar8 = func_02094814(data_021545d8, data_0215465c, &data_02154658, 0, data_021545fc);
            func_02097a2c(data_02154608, 1, 0, 8000, 0, data_02154658);
            func_02097ac0(0x39, 1, 0x3c, data_02154608);
            func_02073328(data_0215460c, 0x13, 0x7c);
            func_02070ed4(data_0215460c, 0x40);
            if (iVar8 == 0) {
                func_020958c8(data_0215483c, data_0213d174, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_021548bc + (u32) iVar10) != 0) {
                data_0213d178 = *(u32 *) ((u8 *) data_0215483c + (u32) iVar10);
            } else {
                data_0213d178 = *(u32 *) (data_021548c0 + (u32) iVar10);
            }
        }
        uVar17        = data_0213d174;
        data_02154638 = uVar17;
        func_020999c8(uVar17, 0x10000000);
        data_02154620 = 1;
    }
    iVar8 = func_020998e8();
    if (iVar8 == 0) {
        data_02154604 = data_0215465c;
        data_021545e8 = 2;
        data_02154600 = 0;
        data_0215464c = 0;
    }
    return 1;
}
