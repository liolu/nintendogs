/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020bb9ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153940;
extern u32 data_0213f2a8;
extern u32 data_0215396c;
extern u32 data_02153964;
extern u32 data_02153960;
extern u32 data_02153934;
extern u32 data_02153968;
extern s32 data_02153974;
extern s16 data_0215391c;
extern s8 data_0215390c;
extern s16 data_02153918;
extern u32 data_0215395c;
extern u32 data_02153938;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_02153958;
extern B136 data_021539c4[];
extern B136 data_02153b5c[];
extern s32 data_0213f2b0;
extern u32 data_02153954;
extern u32 data_02153944;
extern s32 data_0215397c;
extern u8 data_02153908;
extern u16 data_02153920;
extern s32 data_02153924;
extern u32 data_02153980;
extern u32 data_0215392c;
extern u32 data_02153970;
extern s16 data_02153914;
extern s32 data_0215393c;
extern s16 data_02153910;
extern s8 data_02153904;
extern s32 data_02153978;
extern u32 data_02153928;

extern u32 func_020bf9bc(void);
extern void func_020bf930(void);
extern s16 *func_020bd36c(void);
extern s32 func_020baf68(void *p, u32 *q, s32 v);
extern void func_0206c230(void *p, s32 v, s32 n);
extern void func_020bd588(void);
extern s32 func_020bc550(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0206c218(u16 a, s32 b, s32 c);
extern void func_020bda64(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020bdaf8(u32 a, u32 b, u32 c, u32 d);
extern void func_02072a18(void *p, s32 a, s32 b);
extern void func_02070580(void *p, s32 a);

static inline s32 Known(B136 *p, B136 *q) {
    u32 i     = 0;
    s32 found = 0;
    *p        = *q;
    for (; i < 2; i++) {
        if (p->w[32] != 0 && i == p->w[0]) {
            found = 1;
            break;
        }
    }
    return found;
}

void func_020bb9ac(void) {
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

    if (data_02153958 != 0) {
        uVar14        = func_020bf9bc();
        data_02153940 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_02153958 & (1 << k)) {
                if (Known(&data_021539c4[k], &data_02153b5c[k]) == 1) {
                    if (best < (s32) data_021539c4[k].w[3]) {
                        if (bestK != -1) {
                            data_021539c4[bestK].w[32] = 0;
                            data_021539c4[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_021539c4[k].w[3];
                    } else {
                        data_021539c4[k].w[32] = 0;
                        data_021539c4[k].w[33] = -1;
                    }
                }
            }
        }
        data_0213f2a8 = data_02153958;
        data_02153958 = 0;
        goto L234;

    LB:
        if (data_0213f2b0 == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_02153958 & (1 << kB)) {
                data_021539c4[kB] = data_02153b5c[kB];
                if (data_021539c4[kB].w[32] != 0) {
                    data_0213f2b0 = data_021539c4[kB].w[0];
                } else {
                    data_0213f2b0 = data_02153b5c[kB].w[33];
                }
            }
        }

    L1b4:
        data_0213f2a8 = data_02153958;
        data_02153958 = 0;
        if (data_02153954 != 0) {
            if (data_02153944 != 0) {
                goto L208;
            }
        }
        func_020bd588();
        data_02153944 = 0;
        data_02153954 = 0;
        goto L234;

    L208: {
        s32 vv = data_0215397c;
        (*(u8 *) (&data_02153908) = (u8) 2);
        data_02153920 = 0;
        data_02153924 = vv;
        data_0215396c = 0;
    }

    L234:
        func_020bf930();
    }

    psVar15 = func_020bd36c();
    if (data_02153944 == 0) {
        goto Zb4;
    }
    if (data_02153980 != 0) {
        goto Zb4;
    }
    if (data_02153958 != 0) {
        goto Zb4;
    }
    if (data_0215392c == 0) {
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
    iVar27 = func_020baf68((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_02153964, data_02153960);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_020baf68((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_02153964, data_02153960);
    }
    r5 = iVar27;

    if (data_02153934 != 0) {
        data_02153934 = data_02153934 - 1;
        return;
    }

    if (data_0215396c < 5) {
        if (data_0215396c == 0) {
            data_02153960 = 0;
        }
        s4            = *(u32 *) &data_0215396c + 1;
        data_02153960 = data_02153960 + data_02153964;
        data_0215396c = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_02153960 / 5;
        data_02153960 = t;
        if (t < 20) {
            data_02153960 = 20;
        }
        do {
            if (data_02153960 < 70 && data_02153970 == 0) {
                data_02153960 = data_02153960 * 3;
            } else {
                data_02153960 = data_02153960 << 1;
            }
        } while (0);
    }

    c = data_02153908;
    if (c == 2 || c == 5) {
        t = data_02153960 / 3;
        if (t > data_02153964) {
            data_02153968 = data_02153968 + 1;
            data_02153974 = data_02153974 + data_02153964;
            if (data_02153968 == 10) {
                t2            = data_02153974 / 10;
                data_02153960 = t2;
                if (t2 < 20) {
                    data_02153960 = 20;
                }
                do {
                    if (data_02153960 < 70 && data_02153970 == 0) {
                        data_02153960 = data_02153960 * 3;
                    } else {
                        data_02153960 = data_02153960 << 1;
                    }
                } while (0);
                data_02153968 = 0;
                data_02153974 = 0;
            }
        } else {
            data_02153968 = 0;
            data_02153974 = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_0215397c;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_02153924;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0206c230((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_02153924 + (r7 << 1);
    data_02153924 = nv;
    c             = data_02153908;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_02153908) = (u8) 1);
                break;
            }
            data_02153924 = data_0215397c;
            data_02153914 = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0215393c = nv;
            }
            if (data_02153914 < psVar15[2]) {
                data_02153914 = psVar15[2];
                data_02153914 = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0215393c = 0;
                data_02153910 = psVar15[2];
                sv            = data_02153910;
                data_0215391c = sv;
                data_02153904 = 0;
                data_0215390c = 0;
                data_02153918 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_02153908) = (u8) 4);
                } else {
                    (*(u8 *) (&data_02153908) = (u8) 6);
                }
                data_0215395c = data_02153960;
                break;
            }
            data_02153924 = data_0215397c;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_0215397c;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_02153924;
            if (r7 == r1v) {
                if (func_020bc550() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_02153904 + 1;
            (*(u8 *) (&data_02153904) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0215393c != 0) {
                goto L728;
            }
            r2v           = (s8) data_02153904;
            data_0215393c = r7;
            data_02153938 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_0215390c) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_0215390c != 0) {
                (*(u8 *) (&data_0215390c) = (u8) 0);
            }
        L728:
            r0v = data_0215393c;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_02153964 > data_02153960) {
                    data_02153938 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0215391c < s3) {
                data_0215391c = s3;
                data_02153918 = psVar15[2];
            }
        }
            if ((s8) data_0215390c != 0) {
                (*(u8 *) (&data_0215390c) = (u8) ((s8) data_0215390c - 1));
                if ((s8) data_0215390c == 0) {
                    data_02153924 = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_02153908) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_02153908) = (u8) 2);
                    }
                    data_02153920 = 0;
                    data_0215396c = 0;
                }
            }
            x = data_02153924 - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_02153938 != 0) {
                data_0215393c = data_02153938;
            }
            {
                u32 nv2 = data_0215393c + 2000;
                if (nv2 < (u32) data_02153924) {
                    data_0215393c = nv2;
                } else {
                    data_0215393c = data_02153924;
                }
            }
            {
                s32 r4b       = data_0215393c;
                s32 r3b       = data_0215397c;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_02153924 = r4b;
                data_02153978 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_020bc550() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_02153908 != 6) {
                goto L98c;
            }
            {
                u16 usStack = 0;
                func_0206c218(*(u16 *) &usStack, r8v, r5 << 1);
            }
            func_020bda64(data_02153928, 1, 0, 8000, 0, data_02153978);
            func_020bdaf8(57, 1, 60, data_02153928);
            func_02072a18(&data_0215392c, 19, 124);
            func_02070580(&data_0215392c, 64);
            if (data_02153958 == 0) {
                if (data_02153954 == 0) {
                    func_020bd588();
                    data_02153944 = 0;
                    data_02153954 = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_0215397c;
                    (*(u8 *) (&data_02153908) = (u8) 2);
                    data_02153924 = vw;
                    data_02153920 = 0;
                    data_0215396c = 0;
                }
            }
        L97c:
            data_0213f2b0 = -7;
            goto a18;
        L98c:
            if (data_02153954 != 0) {
                goto L9b8;
            }
            func_020bd588();
            data_02153944 = 0;
            data_02153954 = 0;
            goto a18;
        L9b8:
            data_02153908 = 2;
            data_02153924 = r8v;
            data_02153920 = 0;
            data_0215396c = 0;
            goto a18;
        L9e0:
            if (data_0215391c < psVar15[2]) {
                data_0215391c = psVar15[2];
            }
            if (data_0215391c < data_02153918) {
                data_0215391c = data_02153918;
            }
            data_0215393c = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_02153978 = (data_02153924 - data_0215397c) / 2;
}
