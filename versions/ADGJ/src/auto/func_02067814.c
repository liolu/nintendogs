/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_020dec08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0214a6a0;
extern u32 data_0213a260;
extern u32 data_0213a264;
extern u8 data_0214a958[];
extern u8 data_0214a95c[];
extern u32 data_0214a6ec;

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

extern u8 data_0214a68c;
extern u32 data_0214a718[];
extern u32 data_0214a70c[];
extern u32 data_0213a26c;
extern u8 *data_0214a678;
extern u32 data_0214a6fc;
extern u32 data_0214a6f8;
extern u32 data_0214a8d8[];
extern u32 data_0214a740[];
extern u32 data_0214a6d8;
extern u8 *data_0214a6a8;
extern u8 data_0214a6ac[];
extern u32 data_0213a268;
extern u32 data_0214a6a4;
extern u16 data_0214a690;

extern s32 func_0206abc0(void);
extern s32 func_02065b4c(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_02066bcc(u32 *a, u32 b, u32 c);
extern void func_0206aca0(u32 a, u32 b);
extern void func_02068d04(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_02068d98(s32 a, s32 b, s32 c, u8 *d);
extern void func_020a43a0(u8 *a, s32 b, s32 c);
extern void func_020a1ee0(u8 *a, s32 b);

s32 func_02067814(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_0214a68c == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_0213a26c & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_0214a70c)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0214a718)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_0214a70c)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_0206abc0();
        if (iVar8 == 0) {
            iVar8 = func_02065b4c(data_0214a678, data_0214a6fc, &data_0214a6f8, 0, data_0214a6a0);
            if (iVar8 == 0) {
                func_02066bcc(data_0214a8d8, data_0213a26c, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_0214a8d8;
                    uVar17 = data_0213a26c;
                    pd     = (T34 *) data_0214a740;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_0213a260 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_0213a26c;
            data_0214a6d8 = uVar17;
            func_0206aca0(uVar17, 0x20000000);
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_0213a264 >> 1;
        do {
            if ((data_0213a264 & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_0214a70c)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0214a718)[uVar16] + kk * 24);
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
        iVar8 = func_0206abc0();
        if (iVar8 == 0) {
            iVar8 = func_02065b4c(data_0214a678, data_0214a6fc, &data_0214a6f8, 0, data_0214a6a0);
            func_02068d04(data_0214a6a8, 1, 0, 8000, 0, data_0214a6f8);
            func_02068d98(0x39, 1, 0x3c, data_0214a6a8);
            func_020a43a0(data_0214a6ac, 0x13, 0x7c);
            func_020a1ee0(data_0214a6ac, 0x40);
            if (iVar8 == 0) {
                func_02066bcc(data_0214a8d8, data_0213a264, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_0214a958 + (u32) iVar10) != 0) {
                data_0213a268 = *(u32 *) ((u8 *) data_0214a8d8 + (u32) iVar10);
            } else {
                data_0213a268 = *(u32 *) (data_0214a95c + (u32) iVar10);
            }
        }
        uVar17        = data_0213a264;
        data_0214a6d8 = uVar17;
        func_0206aca0(uVar17, 0x10000000);
    }
    iVar8 = func_0206abc0();
    if (iVar8 == 0) {
        data_0214a6a4 = data_0214a6fc;
        data_0214a68c = 2;
        data_0214a690 = 0;
        data_0214a6ec = 0;
    }
    return 1;
}
