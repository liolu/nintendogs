/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020de098 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021550a8;
extern u32 data_021473c4;
extern u32 data_021550d4;
extern u32 data_021550cc;
extern u32 data_021550c8;
extern u32 data_0215509c;
extern u32 data_021550d0;
extern s32 data_021550dc;
extern s16 data_02155084;
extern s8 data_02155074;
extern s16 data_02155080;
extern u32 data_021550c4;
extern u32 data_021550a0;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_021550c0;
extern B136 data_021552c4[];
extern B136 data_0215512c[];
extern s32 data_021473cc;
extern u32 data_021550bc;
extern u32 data_021550ac;
extern s32 data_021550e4;
extern u8 data_02155070;
extern u16 data_02155088;
extern s32 data_0215508c;
extern u32 data_021550e8;
extern u32 data_02155094;
extern u32 data_021550d8;
extern s16 data_0215507c;
extern s32 data_021550a4;
extern s16 data_02155078;
extern s8 data_0215506c;
extern s32 data_021550e0;
extern u32 data_02155090;

extern u32 func_020fa110(void);
extern void func_020fa084(void);
extern s16 *func_020f7ac0(void);
extern s32 func_020f5708(void *p, u32 *q, s32 v);
extern void func_0206dfd4(void *p, s32 v, s32 n);
extern void func_020f7cdc(void);
extern s32 func_020f6cac(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0206dfbc(u16 a, s32 b, s32 c);
extern void func_020f81b8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020f824c(u32 a, u32 b, u32 c, u32 d);
extern void func_0207472c(void *p, s32 a, s32 b);
extern void func_0207226c(void *p, s32 a);

void func_020f614c(void) {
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

    if (data_021550c0 != 0) {
        uVar14        = func_020fa110();
        data_021550a8 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_021550c0 & (1 << k)) {
                data_0215512c[k] = data_021552c4[k];
                if (data_0215512c[k].w[32] != 0 && data_0215512c[k].w[0] == 0) {
                    if (best < (s32) data_0215512c[k].w[3]) {
                        if (bestK != -1) {
                            data_0215512c[bestK].w[32] = 0;
                            data_0215512c[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_0215512c[k].w[3];
                    } else {
                        data_0215512c[k].w[32] = 0;
                        data_0215512c[k].w[33] = -1;
                    }
                }
            }
        }
        data_021473c4 = data_021550c0;
        data_021550c0 = 0;
        goto L234;

    LB:
        if (data_021473cc == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_021550c0 & (1 << kB)) {
                data_0215512c[kB] = data_021552c4[kB];
                if (data_0215512c[kB].w[32] != 0) {
                    data_021473cc = data_0215512c[kB].w[0];
                } else {
                    data_021473cc = data_021552c4[kB].w[33];
                }
            }
        }

    L1b4:
        data_021473c4 = data_021550c0;
        data_021550c0 = 0;
        if (data_021550bc != 0) {
            if (data_021550ac != 0) {
                goto L208;
            }
        }
        func_020f7cdc();
        data_021550ac = 0;
        data_021550bc = 0;
        goto L234;

    L208: {
        s32 vv = data_021550e4;
        (*(u8 *) (&data_02155070) = (u8) 2);
        data_02155088 = 0;
        data_0215508c = vv;
        data_021550d4 = 0;
    }

    L234:
        func_020fa084();
    }

    psVar15 = func_020f7ac0();
    if (data_021550ac == 0) {
        goto Zb4;
    }
    if (data_021550e8 != 0) {
        goto Zb4;
    }
    if (data_021550c0 != 0) {
        goto Zb4;
    }
    if (data_02155094 == 0) {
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
    iVar27 = func_020f5708((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_021550cc, data_021550c8);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_020f5708((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_021550cc, data_021550c8);
    }
    r5 = iVar27;

    if (data_0215509c != 0) {
        data_0215509c = data_0215509c - 1;
        return;
    }

    if (data_021550d4 < 5) {
        if (data_021550d4 == 0) {
            data_021550c8 = 0;
        }
        s4            = *(u32 *) &data_021550d4 + 1;
        data_021550c8 = data_021550c8 + data_021550cc;
        data_021550d4 = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_021550c8 / 5;
        data_021550c8 = t;
        if (t < 20) {
            data_021550c8 = 20;
        }
        do {
            if (data_021550c8 < 70 && data_021550d8 == 0) {
                data_021550c8 = data_021550c8 * 3;
            } else {
                data_021550c8 = data_021550c8 << 1;
            }
        } while (0);
    }

    c = data_02155070;
    if (c == 2 || c == 5) {
        t = data_021550c8 / 3;
        if (t > data_021550cc) {
            data_021550d0 = data_021550d0 + 1;
            data_021550dc = data_021550dc + data_021550cc;
            if (data_021550d0 == 10) {
                t2            = data_021550dc / 10;
                data_021550c8 = t2;
                if (t2 < 20) {
                    data_021550c8 = 20;
                }
                do {
                    if (data_021550c8 < 70 && data_021550d8 == 0) {
                        data_021550c8 = data_021550c8 * 3;
                    } else {
                        data_021550c8 = data_021550c8 << 1;
                    }
                } while (0);
                data_021550d0 = 0;
                data_021550dc = 0;
            }
        } else {
            data_021550d0 = 0;
            data_021550dc = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_021550e4;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_0215508c;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0206dfd4((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_0215508c + (r7 << 1);
    data_0215508c = nv;
    c             = data_02155070;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_02155070) = (u8) 1);
                break;
            }
            data_0215508c = data_021550e4;
            data_0215507c = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_021550a4 = nv;
            }
            if (data_0215507c < psVar15[2]) {
                data_0215507c = psVar15[2];
                data_0215507c = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_021550a4 = 0;
                data_02155078 = psVar15[2];
                sv            = data_02155078;
                data_02155084 = sv;
                data_0215506c = 0;
                data_02155074 = 0;
                data_02155080 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_02155070) = (u8) 4);
                } else {
                    (*(u8 *) (&data_02155070) = (u8) 6);
                }
                data_021550c4 = data_021550c8;
                break;
            }
            data_0215508c = data_021550e4;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_021550e4;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_0215508c;
            if (r7 == r1v) {
                if (func_020f6cac() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_0215506c + 1;
            (*(u8 *) (&data_0215506c) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_021550a4 != 0) {
                goto L728;
            }
            r2v           = (s8) data_0215506c;
            data_021550a4 = r7;
            data_021550a0 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_02155074) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_02155074 != 0) {
                (*(u8 *) (&data_02155074) = (u8) 0);
            }
        L728:
            r0v = data_021550a4;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_021550cc > data_021550c8) {
                    data_021550a0 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_02155084 < s3) {
                data_02155084 = s3;
                data_02155080 = psVar15[2];
            }
        }
            if ((s8) data_02155074 != 0) {
                (*(u8 *) (&data_02155074) = (u8) ((s8) data_02155074 - 1));
                if ((s8) data_02155074 == 0) {
                    data_0215508c = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_02155070) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_02155070) = (u8) 2);
                    }
                    data_02155088 = 0;
                    data_021550d4 = 0;
                }
            }
            x = data_0215508c - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_021550a0 != 0) {
                data_021550a4 = data_021550a0;
            }
            {
                u32 nv2 = data_021550a4 + 2000;
                if (nv2 < (u32) data_0215508c) {
                    data_021550a4 = nv2;
                } else {
                    data_021550a4 = data_0215508c;
                }
            }
            {
                s32 r4b       = data_021550a4;
                s32 r3b       = data_021550e4;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_0215508c = r4b;
                data_021550e0 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_020f6cac() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_02155070 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_0206dfbc(usStack, r8v, r5 << 1);
            }
            func_020f81b8(data_02155090, 1, 0, 8000, 0, data_021550e0);
            func_020f824c(57, 1, 60, data_02155090);
            func_0207472c(&data_02155094, 19, 124);
            func_0207226c(&data_02155094, 64);
            if (data_021550c0 == 0) {
                if (data_021550bc == 0) {
                    func_020f7cdc();
                    data_021550ac = 0;
                    data_021550bc = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_021550e4;
                    (*(u8 *) (&data_02155070) = (u8) 2);
                    data_0215508c = vw;
                    data_02155088 = 0;
                    data_021550d4 = 0;
                }
            }
        L97c:
            data_021473cc = -7;
            goto a18;
        L98c:
            if (data_021550bc != 0) {
                goto L9b8;
            }
            func_020f7cdc();
            data_021550ac = 0;
            data_021550bc = 0;
            goto a18;
        L9b8:
            data_02155070 = 2;
            data_0215508c = r8v;
            data_02155088 = 0;
            data_021550d4 = 0;
            goto a18;
        L9e0:
            if (data_02155084 < psVar15[2]) {
                data_02155084 = psVar15[2];
            }
            if (data_02155084 < data_02155080) {
                data_02155084 = data_02155080;
            }
            data_021550a4 = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_021550e0 = (data_0215508c - data_021550e4) / 2;
}
