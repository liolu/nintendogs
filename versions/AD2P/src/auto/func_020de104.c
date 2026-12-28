/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02104984 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215aca8;
extern u32 data_02144970;
extern u32 data_0215acd4;
extern u32 data_0215accc;
extern u32 data_0215acc8;
extern u32 data_0215ac9c;
extern u32 data_0215acd0;
extern s32 data_0215acdc;
extern s16 data_0215ac84;
extern s8 data_0215ac74;
extern s16 data_0215ac80;
extern u32 data_0215acc4;
extern u32 data_0215aca0;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_0215acc0;
extern B136 data_0215aec4[];
extern B136 data_0215ad2c[];
extern s32 data_02144978;
extern u32 data_0215acbc;
extern u32 data_0215acac;
extern s32 data_0215ace4;
extern u8 data_0215ac70;
extern u16 data_0215ac88;
extern s32 data_0215ac8c;
extern u32 data_0215ace8;
extern u32 data_0215ac94;
extern u32 data_0215acd8;
extern s16 data_0215ac7c;
extern s32 data_0215aca4;
extern s16 data_0215ac78;
extern s8 data_0215ac6c;
extern s32 data_0215ace0;
extern u32 data_0215ac90;

extern u32 func_020e20c8(void);
extern void func_020e203c(void);
extern s16 *func_020dfa78(void);
extern s32 func_020dd6c0(void *p, u32 *q, s32 v);
extern void func_0206cfc4(void *p, s32 v, s32 n);
extern void func_020dfc94(void);
extern s32 func_020dec64(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0206cfac(u16 a, s32 b, s32 c);
extern void func_020e0170(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020e0204(u32 a, u32 b, u32 c, u32 d);
extern void func_02073738(void *p, s32 a, s32 b);
extern void func_020712b8(void *p, s32 a);

void func_020de104(void) {
    s16 *psVar15;
    u32 uVar14;
    s32 iVar27;
    s32 r5;
    s32 aiStack[5];
    s32 k;
    s32 bestK;
    s32 best;
    u32 bits;
    B136 *src;
    B136 *dst;
    s32 r7;
    s32 r8v;
    s32 r2v;
    s32 r3v;
    s32 r1v;
    s32 r0v;
    s32 a2;
    s32 a1;
    s32 x;
    s32 q;
    u32 t;
    u32 t2;
    s32 s4;
    s32 s5;
    s32 nv;
    s32 v;
    u8 c;
    s32 sv;
    s32 ret;
    s32 bVar4;
    s32 kB;

    if (data_0215acc0 != 0) {
        uVar14        = func_020e20c8();
        data_0215aca8 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_0215acc0 & (1 << k)) {
                data_0215ad2c[k] = data_0215aec4[k];
                if (data_0215ad2c[k].w[32] != 0 && data_0215ad2c[k].w[0] == 0) {
                    if (best < (s32) data_0215ad2c[k].w[3]) {
                        if (bestK != -1) {
                            data_0215ad2c[bestK].w[32] = 0;
                            data_0215ad2c[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_0215ad2c[k].w[3];
                    } else {
                        data_0215ad2c[k].w[32] = 0;
                        data_0215ad2c[k].w[33] = -1;
                    }
                }
            }
        }
        data_02144970 = data_0215acc0;
        data_0215acc0 = 0;
        goto L234;

    LB:
        if (data_02144978 == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_0215acc0 & (1 << kB)) {
                data_0215ad2c[kB] = data_0215aec4[kB];
                if (data_0215ad2c[kB].w[32] != 0) {
                    data_02144978 = data_0215ad2c[kB].w[0];
                } else {
                    data_02144978 = data_0215aec4[kB].w[33];
                }
            }
        }

    L1b4:
        data_02144970 = data_0215acc0;
        data_0215acc0 = 0;
        if (data_0215acbc != 0) {
            if (data_0215acac != 0) {
                goto L208;
            }
        }
        func_020dfc94();
        data_0215acac = 0;
        data_0215acbc = 0;
        goto L234;

    L208: {
        s32 vv = data_0215ace4;
        (*(u8 *) (&data_0215ac70) = (u8) 2);
        data_0215ac88 = 0;
        data_0215ac8c = vv;
        data_0215acd4 = 0;
    }

    L234:
        func_020e203c();
    }

    psVar15 = func_020dfa78();
    if (data_0215acac == 0) {
        goto Zb4;
    }
    if (data_0215ace8 != 0) {
        goto Zb4;
    }
    if (data_0215acc0 != 0) {
        goto Zb4;
    }
    if (data_0215ac94 == 0) {
        bVar4 = 1;
        goto Jb4;
    }
Zb4:
    bVar4 = 0;
Jb4:
    if (bVar4 == 0) {
        return;
    }

    if (psVar15[1] > psVar15[0] - 16) {
        s5 = (s16) (psVar15[0] - 32);
    } else if (psVar15[1] < 16) {
        s5 = 0;
    } else {
        s5 = (s16) (psVar15[1] - 16);
    }
    iVar27 = func_020dd6c0((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_0215accc, data_0215acc8);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_020dd6c0((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_0215accc, data_0215acc8);
    }
    r5 = iVar27;

    if (data_0215ac9c != 0) {
        data_0215ac9c = data_0215ac9c - 1;
        return;
    }

    if (data_0215acd4 < 5) {
        if (data_0215acd4 == 0) {
            data_0215acc8 = 0;
        }
        s4            = *(u32 *) &data_0215acd4 + 1;
        data_0215acc8 = data_0215acc8 + data_0215accc;
        data_0215acd4 = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_0215acc8 / 5;
        data_0215acc8 = t;
        if (t < 20) {
            data_0215acc8 = 20;
        }
        do {
            if (data_0215acc8 < 70 && data_0215acd8 == 0) {
                data_0215acc8 = data_0215acc8 * 3;
            } else {
                data_0215acc8 = data_0215acc8 << 1;
            }
        } while (0);
    }

    c = data_0215ac70;
    if (c == 2 || c == 5) {
        t = data_0215acc8 / 3;
        if (t > data_0215accc) {
            data_0215acd0 = data_0215acd0 + 1;
            data_0215acdc = data_0215acdc + data_0215accc;
            if (data_0215acd0 == 10) {
                t2            = data_0215acdc / 10;
                data_0215acc8 = t2;
                if (t2 < 20) {
                    data_0215acc8 = 20;
                }
                do {
                    if (data_0215acc8 < 70 && data_0215acd8 == 0) {
                        data_0215acc8 = data_0215acc8 * 3;
                    } else {
                        data_0215acc8 = data_0215acc8 << 1;
                    }
                } while (0);
                data_0215acd0 = 0;
                data_0215acdc = 0;
            }
        } else {
            data_0215acd0 = 0;
            data_0215acdc = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_0215ace4;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_0215ac8c;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0206cfc4((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_0215ac8c + (r7 << 1);
    data_0215ac8c = nv;
    c             = data_0215ac70;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_0215ac70) = (u8) 1);
                break;
            }
            data_0215ac8c = data_0215ace4;
            data_0215ac7c = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0215aca4 = nv;
            }
            if (data_0215ac7c < psVar15[2]) {
                data_0215ac7c = psVar15[2];
                data_0215ac7c = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0215aca4 = 0;
                data_0215ac78 = psVar15[2];
                sv            = data_0215ac78;
                data_0215ac84 = sv;
                data_0215ac6c = 0;
                data_0215ac74 = 0;
                data_0215ac80 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_0215ac70) = (u8) 4);
                } else {
                    (*(u8 *) (&data_0215ac70) = (u8) 6);
                }
                data_0215acc4 = data_0215acc8;
                break;
            }
            data_0215ac8c = data_0215ace4;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_0215ace4;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_0215ac8c;
            if (r7 == r1v) {
                if (func_020dec64() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_0215ac6c + 1;
            (*(u8 *) (&data_0215ac6c) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0215aca4 != 0) {
                goto L728;
            }
            r2v           = (s8) data_0215ac6c;
            data_0215aca4 = r7;
            data_0215aca0 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_0215ac74) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_0215ac74 != 0) {
                (*(u8 *) (&data_0215ac74) = (u8) 0);
            }
        L728:
            r0v = data_0215aca4;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_0215accc > data_0215acc8) {
                    data_0215aca0 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0215ac84 < s3) {
                data_0215ac84 = s3;
                data_0215ac80 = psVar15[2];
            }
        }
            if ((s8) data_0215ac74 != 0) {
                (*(u8 *) (&data_0215ac74) = (u8) ((s8) data_0215ac74 - 1));
                if ((s8) data_0215ac74 == 0) {
                    data_0215ac8c = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_0215ac70) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_0215ac70) = (u8) 2);
                    }
                    data_0215ac88 = 0;
                    data_0215acd4 = 0;
                }
            }
            x = data_0215ac8c - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_0215aca0 != 0) {
                data_0215aca4 = data_0215aca0;
            }
            {
                u32 nv2 = data_0215aca4 + 2000;
                if (nv2 < (u32) data_0215ac8c) {
                    data_0215aca4 = nv2;
                } else {
                    data_0215aca4 = data_0215ac8c;
                }
            }
            {
                s32 r4b       = data_0215aca4;
                s32 r3b       = data_0215ace4;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_0215ac8c = r4b;
                data_0215ace0 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_020dec64() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_0215ac70 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_0206cfac(usStack, r8v, r5 << 1);
            }
            func_020e0170(data_0215ac90, 1, 0, 8000, 0, data_0215ace0);
            func_020e0204(57, 1, 60, data_0215ac90);
            func_02073738(&data_0215ac94, 19, 124);
            func_020712b8(&data_0215ac94, 64);
            if (data_0215acc0 == 0) {
                if (data_0215acbc == 0) {
                    func_020dfc94();
                    data_0215acac = 0;
                    data_0215acbc = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_0215ace4;
                    (*(u8 *) (&data_0215ac70) = (u8) 2);
                    data_0215ac8c = vw;
                    data_0215ac88 = 0;
                    data_0215acd4 = 0;
                }
            }
        L97c:
            data_02144978 = -7;
            goto a18;
        L98c:
            if (data_0215acbc != 0) {
                goto L9b8;
            }
            func_020dfc94();
            data_0215acac = 0;
            data_0215acbc = 0;
            goto a18;
        L9b8:
            data_0215ac70 = 2;
            data_0215ac8c = r8v;
            data_0215ac88 = 0;
            data_0215acd4 = 0;
            goto a18;
        L9e0:
            if (data_0215ac84 < psVar15[2]) {
                data_0215ac84 = psVar15[2];
            }
            if (data_0215ac84 < data_0215ac80) {
                data_0215ac84 = data_0215ac80;
            }
            data_0215aca4 = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_0215ace0 = (data_0215ac8c - data_0215ace4) / 2;
}
