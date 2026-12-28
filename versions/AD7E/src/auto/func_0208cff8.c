/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_020e1f10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215677c;
extern u32 data_0213ef98;
extern u32 data_021567a0;
extern u32 data_0213ef9c;
extern u8 data_02156a3c[];
extern u8 data_02156a40[];
extern u32 data_021567cc;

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

extern u8 data_02156768;
extern u32 data_021567fc[];
extern u32 data_021567f0[];
extern u32 data_0213efa4;
extern u8 *data_02156758;
extern u32 data_021567dc;
extern u32 data_021567d8;
extern u32 data_021569bc[];
extern u32 data_02156824[];
extern u32 data_021567b8;
extern u8 *data_02156788;
extern u8 data_0215678c[];
extern u32 data_0213efa0;
extern u32 data_02156784;
extern u16 data_02156780;

extern s32 func_020903c8(void);
extern s32 func_0208b2f4(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_0208c3a8(u32 *a, u32 b, u32 c);
extern void func_020904a8(u32 a, u32 b);
extern void func_0208e50c(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_0208e5a0(s32 a, s32 b, s32 c, u8 *d);
extern void func_0207370c(u8 *a, s32 b, s32 c);
extern void func_0207128c(u8 *a, s32 b);

s32 func_0208cff8(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_02156768 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_0213efa4 & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_021567f0)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_021567fc)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_021567f0)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020903c8();
        if (iVar8 == 0) {
            iVar8 = func_0208b2f4(data_02156758, data_021567dc, &data_021567d8, 0, data_0215677c);
            if (iVar8 == 0) {
                func_0208c3a8(data_021569bc, data_0213efa4, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_021569bc;
                    uVar17 = data_0213efa4;
                    pd     = (T34 *) data_02156824;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_0213ef98 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_0213efa4;
            data_021567b8 = uVar17;
            func_020904a8(uVar17, 0x20000000);
            data_021567a0 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_0213ef9c >> 1;
        do {
            if ((data_0213ef9c & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_021567f0)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_021567fc)[uVar16] + kk * 24);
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
        iVar8 = func_020903c8();
        if (iVar8 == 0) {
            iVar8 = func_0208b2f4(data_02156758, data_021567dc, &data_021567d8, 0, data_0215677c);
            func_0208e50c(data_02156788, 1, 0, 8000, 0, data_021567d8);
            func_0208e5a0(0x39, 1, 0x3c, data_02156788);
            func_0207370c(data_0215678c, 0x13, 0x7c);
            func_0207128c(data_0215678c, 0x40);
            if (iVar8 == 0) {
                func_0208c3a8(data_021569bc, data_0213ef9c, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_02156a3c + (u32) iVar10) != 0) {
                data_0213efa0 = *(u32 *) ((u8 *) data_021569bc + (u32) iVar10);
            } else {
                data_0213efa0 = *(u32 *) (data_02156a40 + (u32) iVar10);
            }
        }
        uVar17        = data_0213ef9c;
        data_021567b8 = uVar17;
        func_020904a8(uVar17, 0x10000000);
        data_021567a0 = 1;
    }
    iVar8 = func_020903c8();
    if (iVar8 == 0) {
        data_02156784 = data_021567dc;
        data_02156768 = 2;
        data_02156780 = 0;
        data_021567cc = 0;
    }
    return 1;
}
