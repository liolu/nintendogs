/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_020dec08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215391c;
extern u32 data_0213f2a8;
extern u32 data_02153940;
extern u32 data_0213f2ac;
extern u8 data_02153bdc[];
extern u8 data_02153be0[];
extern u32 data_0215396c;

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

extern u8 data_02153908;
extern u32 data_0215399c[];
extern u32 data_02153990[];
extern u32 data_0213f2b4;
extern u8 *data_021538f8;
extern u32 data_0215397c;
extern u32 data_02153978;
extern u32 data_02153b5c[];
extern u32 data_021539c4[];
extern u32 data_02153958;
extern u8 *data_02153928;
extern u8 data_0215392c[];
extern u32 data_0213f2b0;
extern u32 data_02153924;
extern u16 data_02153920;

extern s32 func_020bf920(void);
extern s32 func_020ba7fc(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_020bb8bc(u32 *a, u32 b, u32 c);
extern void func_020bfa00(u32 a, u32 b);
extern void func_020bda64(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_020bdaf8(s32 a, s32 b, s32 c, u8 *d);
extern void func_02072a18(u8 *a, s32 b, s32 c);
extern void func_02070580(u8 *a, s32 b);

s32 func_020bc550(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_02153908 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_0213f2b4 & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_02153990)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215399c)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_02153990)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020bf920();
        if (iVar8 == 0) {
            iVar8 = func_020ba7fc(data_021538f8, data_0215397c, &data_02153978, 0, data_0215391c);
            if (iVar8 == 0) {
                func_020bb8bc(data_02153b5c, data_0213f2b4, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_02153b5c;
                    uVar17 = data_0213f2b4;
                    pd     = (T34 *) data_021539c4;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_0213f2a8 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_0213f2b4;
            data_02153958 = uVar17;
            func_020bfa00(uVar17, 0x20000000);
            data_02153940 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_0213f2ac >> 1;
        do {
            if ((data_0213f2ac & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_02153990)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215399c)[uVar16] + kk * 24);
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
        iVar8 = func_020bf920();
        if (iVar8 == 0) {
            iVar8 = func_020ba7fc(data_021538f8, data_0215397c, &data_02153978, 0, data_0215391c);
            func_020bda64(data_02153928, 1, 0, 8000, 0, data_02153978);
            func_020bdaf8(0x39, 1, 0x3c, data_02153928);
            func_02072a18(data_0215392c, 0x13, 0x7c);
            func_02070580(data_0215392c, 0x40);
            if (iVar8 == 0) {
                func_020bb8bc(data_02153b5c, data_0213f2ac, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_02153bdc + (u32) iVar10) != 0) {
                data_0213f2b0 = *(u32 *) ((u8 *) data_02153b5c + (u32) iVar10);
            } else {
                data_0213f2b0 = *(u32 *) (data_02153be0 + (u32) iVar10);
            }
        }
        uVar17        = data_0213f2ac;
        data_02153958 = uVar17;
        func_020bfa00(uVar17, 0x10000000);
        data_02153940 = 1;
    }
    iVar8 = func_020bf920();
    if (iVar8 == 0) {
        data_02153924 = data_0215397c;
        data_02153908 = 2;
        data_02153920 = 0;
        data_0215396c = 0;
    }
    return 1;
}
