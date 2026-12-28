/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020de098 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[34];
} B136;

extern u32 data_0214a6d8;
extern u32 data_0214a8d8;
extern B136 data_0214a740[];
extern B136 data_0213a260[];
extern u32 data_0213a268;
extern s32 data_0214a6c0;
extern u32 data_0214a6d4;
extern u32 data_0214a6fc;
extern s32 data_0214a68c;
extern u8 data_0214a690;
extern u16 data_0214a6ec;
extern s32 data_0214a6d0;
extern u32 data_0214a6ac;
extern u32 data_0214a6e0;
extern u32 data_0214a6e4;
extern u32 data_0214a6b4;
extern u32 data_0214a6e8;
extern u32 data_0214a6f0;
extern u32 data_0214a6f4;
extern s32 data_0214a6a4;
extern s16 data_0214a6bc;
extern s32 data_0214a69c;
extern s16 data_0214a684;
extern s8 data_0214a694;
extern s16 data_0214a6a0;
extern s16 data_0214a688;
extern s8 data_0214a6dc;
extern u32 data_0214a6b8;
extern u32 data_0214a698;
extern s32 data_0214a6a8;

extern u32 func_0206ac5c(void);
extern void func_0206abd0(void);
extern s16 *func_0206860c(void);
extern s32 func_02066278(void *p, u32 *q, s32 v);
extern void func_0209dbec(void *p, s32 v, s32 n);
extern void func_02068828(void);
extern s32 func_02067814(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0209dbd4(u16 a, s32 b, s32 c);
extern void func_02068d04(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_02068d98(u32 a, u32 b, u32 c, u32 d);
extern void func_020a43a0(void *p, s32 a, s32 b);
extern void func_020a1ee0(void *p, s32 a);

void func_02066cbc(void) {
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

    if (data_0214a6d8 != 0) {
        uVar14        = func_0206ac5c();
        data_0214a8d8 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_0214a6d8 & (1 << k)) {
                data_0213a260[k] = data_0214a740[k];
                if (data_0213a260[k].w[32] != 0 && data_0213a260[k].w[0] == 0) {
                    if (best < (s32) data_0213a260[k].w[3]) {
                        if (bestK != -1) {
                            data_0213a260[bestK].w[32] = 0;
                            data_0213a260[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_0213a260[k].w[3];
                    } else {
                        data_0213a260[k].w[32] = 0;
                        data_0213a260[k].w[33] = -1;
                    }
                }
            }
        }
        data_0213a268 = data_0214a6d8;
        data_0214a6d8 = 0;
        goto L234;

    LB:
        if (data_0214a6c0 == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_0214a6d8 & (1 << kB)) {
                data_0213a260[kB] = data_0214a740[kB];
                if (data_0213a260[kB].w[32] != 0) {
                    data_0214a6c0 = data_0213a260[kB].w[0];
                } else {
                    data_0214a6c0 = data_0214a740[kB].w[33];
                }
            }
        }

    L1b4:
        data_0213a268 = data_0214a6d8;
        data_0214a6d8 = 0;
        if (data_0214a6d4 != 0) {
            if (data_0214a6fc != 0) {
                goto L208;
            }
        }
        func_02068828();
        data_0214a6fc = 0;
        data_0214a6d4 = 0;
        goto L234;

    L208: {
        s32 vv = data_0214a68c;
        (*(vu8 *) (&data_0214a690) = (u8) (2));
        data_0214a6ec = 0;
        data_0214a6d0 = vv;
        data_0214a6a4 = 0;
    }

    L234:
        func_0206abd0();
    }

    psVar15 = func_0206860c();
    if (data_0214a6fc == 0) {
        goto Zb4;
    }
    if (data_0214a6ac != 0) {
        goto Zb4;
    }
    if (data_0214a6d8 != 0) {
        goto Zb4;
    }
    if (data_0214a6e0 == 0) {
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
    iVar27 = func_02066278((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_0214a6b4, data_0214a6e4);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_02066278((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_0214a6b4, data_0214a6e4);
    }
    r5 = iVar27;

    if (data_0214a6e8 != 0) {
        data_0214a6e8 = data_0214a6e8 - 1;
        return;
    }

    if (data_0214a6a4 < 5) {
        if (data_0214a6a4 == 0) {
            data_0214a6e4 = 0;
        }
        s4            = *(vu32 *) &data_0214a6a4 + 1;
        data_0214a6e4 = data_0214a6e4 + data_0214a6b4;
        data_0214a6a4 = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_0214a6e4 / 5;
        data_0214a6e4 = t;
        if (t < 20) {
            data_0214a6e4 = 20;
        }
        do {
            if (data_0214a6e4 < 70 && data_0214a6f0 == 0) {
                data_0214a6e4 = data_0214a6e4 * 3;
            } else {
                data_0214a6e4 = data_0214a6e4 << 1;
            }
        } while (0);
    }

    c = data_0214a690;
    if (c == 2 || c == 5) {
        t = data_0214a6e4 / 3;
        if (t > data_0214a6b4) {
            data_0214a6f4 = data_0214a6f4 + 1;
            data_0214a6a4 = data_0214a6a4 + data_0214a6b4;
            if (data_0214a6f4 == 10) {
                t2            = data_0214a6a4 / 10;
                data_0214a6e4 = t2;
                if (t2 < 20) {
                    data_0214a6e4 = 20;
                }
                do {
                    if (data_0214a6e4 < 70 && data_0214a6f0 == 0) {
                        data_0214a6e4 = data_0214a6e4 * 3;
                    } else {
                        data_0214a6e4 = data_0214a6e4 << 1;
                    }
                } while (0);
                data_0214a6f4 = 0;
                data_0214a6a4 = 0;
            }
        } else {
            data_0214a6f4 = 0;
            data_0214a6a4 = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_0214a68c;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_0214a6d0;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0209dbec((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_0214a6d0 + (r7 << 1);
    data_0214a6d0 = nv;
    c             = data_0214a690;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(vu8 *) (&data_0214a690) = (u8) (1));
                break;
            }
            data_0214a6d0 = data_0214a68c;
            data_0214a6bc = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0214a69c = nv;
            }
            if (data_0214a6bc < psVar15[2]) {
                data_0214a6bc = psVar15[2];
                data_0214a6bc = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0214a69c = 0;
                data_0214a684 = psVar15[2];
                sv            = data_0214a684;
                data_0214a688 = sv;
                data_0214a694 = 0;
                data_0214a6dc = 0;
                data_0214a6a0 = sv;
                if (c == 2) {
                    (*(vu8 *) (&data_0214a690) = (u8) (4));
                } else {
                    (*(vu8 *) (&data_0214a690) = (u8) (6));
                }
                data_0214a6b8 = data_0214a6e4;
                break;
            }
            data_0214a6d0 = data_0214a68c;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_0214a68c;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(vu32 *) &data_0214a6d0;
            if (r7 == r1v) {
                if (func_02067814() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_0214a694 + 1;
            (*(vu8 *) (&data_0214a694) = (u8) (v));
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0214a69c != 0) {
                goto L728;
            }
            r2v           = (s8) data_0214a694;
            data_0214a69c = r7;
            data_0214a698 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(vu8 *) (&data_0214a6dc) = (u8) (ret));
            goto L728;
        L714:
            if ((s8) data_0214a6dc != 0) {
                (*(vu8 *) (&data_0214a6dc) = (u8) (0));
            }
        L728:
            r0v = data_0214a69c;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_0214a6b4 > data_0214a6e4) {
                    data_0214a698 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0214a688 < s3) {
                data_0214a688 = s3;
                data_0214a6a0 = psVar15[2];
            }
        }
            if ((s8) data_0214a6dc != 0) {
                (*(vu8 *) (&data_0214a6dc) = (u8) ((s8) data_0214a6dc - 1));
                if ((s8) data_0214a6dc == 0) {
                    data_0214a6d0 = r8v;
                    if (c == 6) {
                        (*(vu8 *) (&data_0214a690) = (u8) (5));
                    } else {
                        (*(vu8 *) (&data_0214a690) = (u8) (2));
                    }
                    data_0214a6ec = 0;
                    data_0214a6a4 = 0;
                }
            }
            x = data_0214a6d0 - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_0214a698 != 0) {
                data_0214a69c = data_0214a698;
            }
            {
                u32 nv2 = data_0214a69c + 2000;
                if (nv2 < (u32) data_0214a6d0) {
                    data_0214a69c = nv2;
                } else {
                    data_0214a69c = data_0214a6d0;
                }
            }
            {
                s32 r4b       = data_0214a69c;
                s32 r3b       = data_0214a68c;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_0214a6d0 = r4b;
                data_0214a6a8 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_02067814() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_0214a690 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_0209dbd4(usStack, r8v, r5 << 1);
            }
            func_02068d04(data_0214a6a8, 1, 0, 8000, 0, data_0214a6a8);
            func_02068d98(57, 1, 60, data_0214a6a8);
            func_020a43a0(&data_0214a6e0, 19, 124);
            func_020a1ee0(&data_0214a6e0, 64);
            if (data_0214a6d8 == 0) {
                if (data_0214a6d4 == 0) {
                    func_02068828();
                    data_0214a6fc = 0;
                    data_0214a6d4 = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_0214a68c;
                    (*(vu8 *) (&data_0214a690) = (u8) (2));
                    data_0214a6d0 = vw;
                    data_0214a6ec = 0;
                    data_0214a6a4 = 0;
                }
            }
        L97c:
            data_0214a6c0 = -7;
            goto a18;
        L98c:
            if (data_0214a6d4 != 0) {
                goto L9b8;
            }
            func_02068828();
            data_0214a6fc = 0;
            data_0214a6d4 = 0;
            goto a18;
        L9b8:
            data_0214a690 = 2;
            data_0214a6d0 = r8v;
            data_0214a6ec = 0;
            data_0214a6a4 = 0;
            goto a18;
        L9e0:
            if (data_0214a688 < psVar15[2]) {
                data_0214a688 = psVar15[2];
            }
            if (data_0214a688 < data_0214a6a0) {
                data_0214a688 = data_0214a6a0;
            }
            data_0214a69c = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_0214a6a8 = (data_0214a6d0 - data_0214a68c) / 2;
    return;
}
