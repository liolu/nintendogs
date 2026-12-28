/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020de098 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ad28;
extern u32 data_02145204;
extern u32 data_0215ad54;
extern u32 data_0215ad4c;
extern u32 data_0215ad48;
extern u32 data_0215ad1c;
extern u32 data_0215ad50;
extern s32 data_0215ad5c;
extern s16 data_0215ad04;
extern s8 data_0215acf4;
extern s16 data_0215ad00;
extern u32 data_0215ad44;
extern u32 data_0215ad20;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_0215ad40;
extern B136 data_0215af44[];
extern B136 data_0215adac[];
extern s32 data_0214520c;
extern u32 data_0215ad3c;
extern u32 data_0215ad2c;
extern s32 data_0215ad64;
extern u8 data_0215acf0;
extern u16 data_0215ad08;
extern s32 data_0215ad0c;
extern u32 data_0215ad68;
extern u32 data_0215ad14;
extern u32 data_0215ad58;
extern s16 data_0215acfc;
extern s32 data_0215ad24;
extern s16 data_0215acf8;
extern s8 data_0215acec;
extern s32 data_0215ad60;
extern u32 data_0215ad10;

extern u32 func_020e2358(void);
extern void func_020e22cc(void);
extern s16 *func_020dfd08(void);
extern s32 func_020dd950(void *p, u32 *q, s32 v);
extern void func_0206cf98(void *p, s32 v, s32 n);
extern void func_020dff24(void);
extern s32 func_020deef4(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0206cf80(u16 a, s32 b, s32 c);
extern void func_020e0400(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020e0494(u32 a, u32 b, u32 c, u32 d);
extern void func_0207370c(void *p, s32 a, s32 b);
extern void func_0207128c(void *p, s32 a);

void func_020de394(void) {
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

    if (data_0215ad40 != 0) {
        uVar14        = func_020e2358();
        data_0215ad28 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_0215ad40 & (1 << k)) {
                data_0215adac[k] = data_0215af44[k];
                if (data_0215adac[k].w[32] != 0 && data_0215adac[k].w[0] == 0) {
                    if (best < (s32) data_0215adac[k].w[3]) {
                        if (bestK != -1) {
                            data_0215adac[bestK].w[32] = 0;
                            data_0215adac[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_0215adac[k].w[3];
                    } else {
                        data_0215adac[k].w[32] = 0;
                        data_0215adac[k].w[33] = -1;
                    }
                }
            }
        }
        data_02145204 = data_0215ad40;
        data_0215ad40 = 0;
        goto L234;

    LB:
        if (data_0214520c == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_0215ad40 & (1 << kB)) {
                data_0215adac[kB] = data_0215af44[kB];
                if (data_0215adac[kB].w[32] != 0) {
                    data_0214520c = data_0215adac[kB].w[0];
                } else {
                    data_0214520c = data_0215af44[kB].w[33];
                }
            }
        }

    L1b4:
        data_02145204 = data_0215ad40;
        data_0215ad40 = 0;
        if (data_0215ad3c != 0) {
            if (data_0215ad2c != 0) {
                goto L208;
            }
        }
        func_020dff24();
        data_0215ad2c = 0;
        data_0215ad3c = 0;
        goto L234;

    L208: {
        s32 vv = data_0215ad64;
        (*(u8 *) (&data_0215acf0) = (u8) 2);
        data_0215ad08 = 0;
        data_0215ad0c = vv;
        data_0215ad54 = 0;
    }

    L234:
        func_020e22cc();
    }

    psVar15 = func_020dfd08();
    if (data_0215ad2c == 0) {
        goto Zb4;
    }
    if (data_0215ad68 != 0) {
        goto Zb4;
    }
    if (data_0215ad40 != 0) {
        goto Zb4;
    }
    if (data_0215ad14 == 0) {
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
    iVar27 = func_020dd950((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_0215ad4c, data_0215ad48);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_020dd950((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_0215ad4c, data_0215ad48);
    }
    r5 = iVar27;

    if (data_0215ad1c != 0) {
        data_0215ad1c = data_0215ad1c - 1;
        return;
    }

    if (data_0215ad54 < 5) {
        if (data_0215ad54 == 0) {
            data_0215ad48 = 0;
        }
        s4            = *(u32 *) &data_0215ad54 + 1;
        data_0215ad48 = data_0215ad48 + data_0215ad4c;
        data_0215ad54 = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_0215ad48 / 5;
        data_0215ad48 = t;
        if (t < 20) {
            data_0215ad48 = 20;
        }
        do {
            if (data_0215ad48 < 70 && data_0215ad58 == 0) {
                data_0215ad48 = data_0215ad48 * 3;
            } else {
                data_0215ad48 = data_0215ad48 << 1;
            }
        } while (0);
    }

    c = data_0215acf0;
    if (c == 2 || c == 5) {
        t = data_0215ad48 / 3;
        if (t > data_0215ad4c) {
            data_0215ad50 = data_0215ad50 + 1;
            data_0215ad5c = data_0215ad5c + data_0215ad4c;
            if (data_0215ad50 == 10) {
                t2            = data_0215ad5c / 10;
                data_0215ad48 = t2;
                if (t2 < 20) {
                    data_0215ad48 = 20;
                }
                do {
                    if (data_0215ad48 < 70 && data_0215ad58 == 0) {
                        data_0215ad48 = data_0215ad48 * 3;
                    } else {
                        data_0215ad48 = data_0215ad48 << 1;
                    }
                } while (0);
                data_0215ad50 = 0;
                data_0215ad5c = 0;
            }
        } else {
            data_0215ad50 = 0;
            data_0215ad5c = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_0215ad64;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_0215ad0c;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0206cf98((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_0215ad0c + (r7 << 1);
    data_0215ad0c = nv;
    c             = data_0215acf0;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_0215acf0) = (u8) 1);
                break;
            }
            data_0215ad0c = data_0215ad64;
            data_0215acfc = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0215ad24 = nv;
            }
            if (data_0215acfc < psVar15[2]) {
                data_0215acfc = psVar15[2];
                data_0215acfc = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0215ad24 = 0;
                data_0215acf8 = psVar15[2];
                sv            = data_0215acf8;
                data_0215ad04 = sv;
                data_0215acec = 0;
                data_0215acf4 = 0;
                data_0215ad00 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_0215acf0) = (u8) 4);
                } else {
                    (*(u8 *) (&data_0215acf0) = (u8) 6);
                }
                data_0215ad44 = data_0215ad48;
                break;
            }
            data_0215ad0c = data_0215ad64;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_0215ad64;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_0215ad0c;
            if (r7 == r1v) {
                if (func_020deef4() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_0215acec + 1;
            (*(u8 *) (&data_0215acec) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0215ad24 != 0) {
                goto L728;
            }
            r2v           = (s8) data_0215acec;
            data_0215ad24 = r7;
            data_0215ad20 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_0215acf4) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_0215acf4 != 0) {
                (*(u8 *) (&data_0215acf4) = (u8) 0);
            }
        L728:
            r0v = data_0215ad24;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_0215ad4c > data_0215ad48) {
                    data_0215ad20 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0215ad04 < s3) {
                data_0215ad04 = s3;
                data_0215ad00 = psVar15[2];
            }
        }
            if ((s8) data_0215acf4 != 0) {
                (*(u8 *) (&data_0215acf4) = (u8) ((s8) data_0215acf4 - 1));
                if ((s8) data_0215acf4 == 0) {
                    data_0215ad0c = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_0215acf0) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_0215acf0) = (u8) 2);
                    }
                    data_0215ad08 = 0;
                    data_0215ad54 = 0;
                }
            }
            x = data_0215ad0c - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_0215ad20 != 0) {
                data_0215ad24 = data_0215ad20;
            }
            {
                u32 nv2 = data_0215ad24 + 2000;
                if (nv2 < (u32) data_0215ad0c) {
                    data_0215ad24 = nv2;
                } else {
                    data_0215ad24 = data_0215ad0c;
                }
            }
            {
                s32 r4b       = data_0215ad24;
                s32 r3b       = data_0215ad64;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_0215ad0c = r4b;
                data_0215ad60 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_020deef4() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_0215acf0 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_0206cf80(usStack, r8v, r5 << 1);
            }
            func_020e0400(data_0215ad10, 1, 0, 8000, 0, data_0215ad60);
            func_020e0494(57, 1, 60, data_0215ad10);
            func_0207370c(&data_0215ad14, 19, 124);
            func_0207128c(&data_0215ad14, 64);
            if (data_0215ad40 == 0) {
                if (data_0215ad3c == 0) {
                    func_020dff24();
                    data_0215ad2c = 0;
                    data_0215ad3c = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_0215ad64;
                    (*(u8 *) (&data_0215acf0) = (u8) 2);
                    data_0215ad0c = vw;
                    data_0215ad08 = 0;
                    data_0215ad54 = 0;
                }
            }
        L97c:
            data_0214520c = -7;
            goto a18;
        L98c:
            if (data_0215ad3c != 0) {
                goto L9b8;
            }
            func_020dff24();
            data_0215ad2c = 0;
            data_0215ad3c = 0;
            goto a18;
        L9b8:
            data_0215acf0 = 2;
            data_0215ad0c = r8v;
            data_0215ad08 = 0;
            data_0215ad54 = 0;
            goto a18;
        L9e0:
            if (data_0215ad04 < psVar15[2]) {
                data_0215ad04 = psVar15[2];
            }
            if (data_0215ad04 < data_0215ad00) {
                data_0215ad04 = data_0215ad00;
            }
            data_0215ad24 = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_0215ad60 = (data_0215ad0c - data_0215ad64) / 2;
}
