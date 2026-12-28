/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_021054f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215ac84;
extern u32 data_02144970;
extern u32 data_0215aca8;
extern u32 data_02144974;
extern u8 data_0215af44[];
extern u8 data_0215af48[];
extern u32 data_0215acd4;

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

extern u8 data_0215ac70;
extern u32 data_0215ad04[];
extern u32 data_0215acf8[];
extern u32 data_0214497c;
extern u8 *data_0215ac60;
extern u32 data_0215ace4;
extern u32 data_0215ace0;
extern u32 data_0215aec4[];
extern u32 data_0215ad2c[];
extern u32 data_0215acc0;
extern u8 *data_0215ac90;
extern u8 data_0215ac94[];
extern u32 data_02144978;
extern u32 data_0215ac8c;
extern u16 data_0215ac88;

extern s32 func_020e202c(void);
extern s32 func_020dcf94(u8 *a, u32 b, u32 *c, u32 d, s32 e);
extern void func_020de014(u32 *a, u32 b, u32 c);
extern void func_020e210c(u32 a, u32 b);
extern void func_020e0170(u8 *a, s32 b, s32 c, s32 d, s32 e, u32 f);
extern void func_020e0204(s32 a, s32 b, s32 c, u8 *d);
extern void func_02073738(u8 *a, s32 b, s32 c);
extern void func_020712b8(u8 *a, s32 b);

s32 func_020dec64(void) {
    Frame3 F3;
    Obj *iVar10;
    s32 iVar8;

    (void) &F3;
    if (data_0215ac70 == 4) {
        u32 unaff;
        u32 i;
        u32 uVar16;
        u32 kk;

        F3.bVar22 = 0;
        for (i = 0; i < 3; i++) {
            if ((data_0214497c & (1 << i)) != 0) {
                uVar16 = ((u32 *) data_0215acf8)[i];
                kk     = 0;
                if (uVar16 != 0) {
                    do {
                        if (uVar16 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215ad04)[i] + kk * 24);
                        if (iVar10->unk_98 == 1) {
                            iVar10->unk_94 = unaff;
                        }
                        uVar16 >>= 1;
                        kk++;
                    } while (uVar16 != 0);
                }
                if (((u32 *) data_0215acf8)[i] != 0) {
                    F3.bVar22 = 1;
                }
            }
        }
        iVar8 = func_020e202c();
        if (iVar8 == 0) {
            iVar8 = func_020dcf94(data_0215ac60, data_0215ace4, &data_0215ace0, 0, data_0215ac84);
            if (iVar8 == 0) {
                func_020de014(data_0215aec4, data_0214497c, 0);
                {
                    s32 sk;
                    T34 *ps;
                    T34 *pd;
                    u32 uVar17;

                    ps     = (T34 *) data_0215aec4;
                    uVar17 = data_0214497c;
                    pd     = (T34 *) data_0215ad2c;
                    sk     = 0;
                    do {
                        if ((uVar17 & (1 << sk)) != 0) {
                            *pd = *ps;
                        }
                        sk++;
                        ps++;
                        pd++;
                    } while (sk < 3);
                    data_02144970 = uVar17;
                }
            }
        } else if (F3.bVar22 == 1) {
            u32 uVar17;

            uVar17        = data_0214497c;
            data_0215acc0 = uVar17;
            func_020e210c(uVar17, 0x20000000);
            data_0215aca8 = 1;
        }
    } else {
        u32 uVar16;
        u32 uVar20;
        u32 kk;
        u32 unaff;
        u32 uVar17;

        uVar16  = 0;
        F3.half = data_02144974 >> 1;
        do {
            if ((data_02144974 & (1 << uVar16)) != 0) {
                uVar20 = ((u32 *) data_0215acf8)[uVar16];
                kk     = 0;
                if (uVar20 != 0) {
                    do {
                        if (uVar20 & 1) {
                            unaff = 1;
                        } else {
                            unaff = 0;
                        }
                        iVar10 = (Obj *) (((u32 *) data_0215ad04)[uVar16] + kk * 24);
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
        iVar8 = func_020e202c();
        if (iVar8 == 0) {
            iVar8 = func_020dcf94(data_0215ac60, data_0215ace4, &data_0215ace0, 0, data_0215ac84);
            func_020e0170(data_0215ac90, 1, 0, 8000, 0, data_0215ace0);
            func_020e0204(0x39, 1, 0x3c, data_0215ac90);
            func_02073738(data_0215ac94, 0x13, 0x7c);
            func_020712b8(data_0215ac94, 0x40);
            if (iVar8 == 0) {
                func_020de014(data_0215aec4, data_02144974, 0);
            }
            iVar10 = (Obj *) (F3.half * 0x88);
            if (*(s32 *) (data_0215af44 + (u32) iVar10) != 0) {
                data_02144978 = *(u32 *) ((u8 *) data_0215aec4 + (u32) iVar10);
            } else {
                data_02144978 = *(u32 *) (data_0215af48 + (u32) iVar10);
            }
        }
        uVar17        = data_02144974;
        data_0215acc0 = uVar17;
        func_020e210c(uVar17, 0x10000000);
        data_0215aca8 = 1;
    }
    iVar8 = func_020e202c();
    if (iVar8 == 0) {
        data_0215ac8c = data_0215ace4;
        data_0215ac70 = 2;
        data_0215ac88 = 0;
        data_0215acd4 = 0;
    }
    return 1;
}
