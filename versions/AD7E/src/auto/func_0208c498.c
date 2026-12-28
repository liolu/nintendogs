/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e13a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021567a0;
extern u32 data_0213ef98;
extern u32 data_021567cc;
extern u32 data_021567c4;
extern u32 data_021567c0;
extern u32 data_02156794;
extern u32 data_021567c8;
extern s32 data_021567d4;
extern s16 data_0215677c;
extern s8 data_0215676c;
extern s16 data_02156778;
extern u32 data_021567bc;
extern u32 data_02156798;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_021567b8;
extern B136 data_021569bc[];
extern B136 data_02156824[];
extern s32 data_0213efa0;
extern u32 data_021567b4;
extern u32 data_021567a4;
extern s32 data_021567dc;
extern u8 data_02156768;
extern u16 data_02156780;
extern s32 data_02156784;
extern u32 data_021567e0;
extern u32 data_0215678c;
extern u32 data_021567d0;
extern s16 data_02156774;
extern s32 data_0215679c;
extern s16 data_02156770;
extern s8 data_02156764;
extern s32 data_021567d8;
extern u32 data_02156788;

extern u32 func_02090464(void);
extern void func_020903d8(void);
extern s16 *func_0208de14(void);
extern s32 func_0208ba54(void *p, u32 *q, s32 v);
extern void func_0206cf98(void *p, s32 v, s32 n);
extern void func_0208e030(void);
extern s32 func_0208cff8(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0206cf80(u16 a, s32 b, s32 c);
extern void func_0208e50c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_0208e5a0(u32 a, u32 b, u32 c, u32 d);
extern void func_0207370c(void *p, s32 a, s32 b);
extern void func_0207128c(void *p, s32 a);

void func_0208c498(void) {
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

    if (data_021567b8 != 0) {
        uVar14        = func_02090464();
        data_021567a0 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_021567b8 & (1 << k)) {
                data_02156824[k] = data_021569bc[k];
                if (data_02156824[k].w[32] != 0 && data_02156824[k].w[0] == 0) {
                    if (best < (s32) data_02156824[k].w[3]) {
                        if (bestK != -1) {
                            data_02156824[bestK].w[32] = 0;
                            data_02156824[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_02156824[k].w[3];
                    } else {
                        data_02156824[k].w[32] = 0;
                        data_02156824[k].w[33] = -1;
                    }
                }
            }
        }
        data_0213ef98 = data_021567b8;
        data_021567b8 = 0;
        goto L234;

    LB:
        if (data_0213efa0 == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_021567b8 & (1 << kB)) {
                data_02156824[kB] = data_021569bc[kB];
                if (data_02156824[kB].w[32] != 0) {
                    data_0213efa0 = data_02156824[kB].w[0];
                } else {
                    data_0213efa0 = data_021569bc[kB].w[33];
                }
            }
        }

    L1b4:
        data_0213ef98 = data_021567b8;
        data_021567b8 = 0;
        if (data_021567b4 != 0) {
            if (data_021567a4 != 0) {
                goto L208;
            }
        }
        func_0208e030();
        data_021567a4 = 0;
        data_021567b4 = 0;
        goto L234;

    L208: {
        s32 vv = data_021567dc;
        (*(u8 *) (&data_02156768) = (u8) 2);
        data_02156780 = 0;
        data_02156784 = vv;
        data_021567cc = 0;
    }

    L234:
        func_020903d8();
    }

    psVar15 = func_0208de14();
    if (data_021567a4 == 0) {
        goto Zb4;
    }
    if (data_021567e0 != 0) {
        goto Zb4;
    }
    if (data_021567b8 != 0) {
        goto Zb4;
    }
    if (data_0215678c == 0) {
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
    iVar27 = func_0208ba54((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_021567c4, data_021567c0);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_0208ba54((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_021567c4, data_021567c0);
    }
    r5 = iVar27;

    if (data_02156794 != 0) {
        data_02156794 = data_02156794 - 1;
        return;
    }

    if (data_021567cc < 5) {
        if (data_021567cc == 0) {
            data_021567c0 = 0;
        }
        s4            = *(u32 *) &data_021567cc + 1;
        data_021567c0 = data_021567c0 + data_021567c4;
        data_021567cc = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_021567c0 / 5;
        data_021567c0 = t;
        if (t < 20) {
            data_021567c0 = 20;
        }
        do {
            if (data_021567c0 < 70 && data_021567d0 == 0) {
                data_021567c0 = data_021567c0 * 3;
            } else {
                data_021567c0 = data_021567c0 << 1;
            }
        } while (0);
    }

    c = data_02156768;
    if (c == 2 || c == 5) {
        t = data_021567c0 / 3;
        if (t > data_021567c4) {
            data_021567c8 = data_021567c8 + 1;
            data_021567d4 = data_021567d4 + data_021567c4;
            if (data_021567c8 == 10) {
                t2            = data_021567d4 / 10;
                data_021567c0 = t2;
                if (t2 < 20) {
                    data_021567c0 = 20;
                }
                do {
                    if (data_021567c0 < 70 && data_021567d0 == 0) {
                        data_021567c0 = data_021567c0 * 3;
                    } else {
                        data_021567c0 = data_021567c0 << 1;
                    }
                } while (0);
                data_021567c8 = 0;
                data_021567d4 = 0;
            }
        } else {
            data_021567c8 = 0;
            data_021567d4 = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_021567dc;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_02156784;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0206cf98((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_02156784 + (r7 << 1);
    data_02156784 = nv;
    c             = data_02156768;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_02156768) = (u8) 1);
                break;
            }
            data_02156784 = data_021567dc;
            data_02156774 = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0215679c = nv;
            }
            if (data_02156774 < psVar15[2]) {
                data_02156774 = psVar15[2];
                data_02156774 = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0215679c = 0;
                data_02156770 = psVar15[2];
                sv            = data_02156770;
                data_0215677c = sv;
                data_02156764 = 0;
                data_0215676c = 0;
                data_02156778 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_02156768) = (u8) 4);
                } else {
                    (*(u8 *) (&data_02156768) = (u8) 6);
                }
                data_021567bc = data_021567c0;
                break;
            }
            data_02156784 = data_021567dc;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_021567dc;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_02156784;
            if (r7 == r1v) {
                if (func_0208cff8() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_02156764 + 1;
            (*(u8 *) (&data_02156764) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0215679c != 0) {
                goto L728;
            }
            r2v           = (s8) data_02156764;
            data_0215679c = r7;
            data_02156798 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_0215676c) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_0215676c != 0) {
                (*(u8 *) (&data_0215676c) = (u8) 0);
            }
        L728:
            r0v = data_0215679c;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_021567c4 > data_021567c0) {
                    data_02156798 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0215677c < s3) {
                data_0215677c = s3;
                data_02156778 = psVar15[2];
            }
        }
            if ((s8) data_0215676c != 0) {
                (*(u8 *) (&data_0215676c) = (u8) ((s8) data_0215676c - 1));
                if ((s8) data_0215676c == 0) {
                    data_02156784 = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_02156768) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_02156768) = (u8) 2);
                    }
                    data_02156780 = 0;
                    data_021567cc = 0;
                }
            }
            x = data_02156784 - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_02156798 != 0) {
                data_0215679c = data_02156798;
            }
            {
                u32 nv2 = data_0215679c + 2000;
                if (nv2 < (u32) data_02156784) {
                    data_0215679c = nv2;
                } else {
                    data_0215679c = data_02156784;
                }
            }
            {
                s32 r4b       = data_0215679c;
                s32 r3b       = data_021567dc;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_02156784 = r4b;
                data_021567d8 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_0208cff8() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_02156768 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_0206cf80(usStack, r8v, r5 << 1);
            }
            func_0208e50c(data_02156788, 1, 0, 8000, 0, data_021567d8);
            func_0208e5a0(57, 1, 60, data_02156788);
            func_0207370c(&data_0215678c, 19, 124);
            func_0207128c(&data_0215678c, 64);
            if (data_021567b8 == 0) {
                if (data_021567b4 == 0) {
                    func_0208e030();
                    data_021567a4 = 0;
                    data_021567b4 = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_021567dc;
                    (*(u8 *) (&data_02156768) = (u8) 2);
                    data_02156784 = vw;
                    data_02156780 = 0;
                    data_021567cc = 0;
                }
            }
        L97c:
            data_0213efa0 = -7;
            goto a18;
        L98c:
            if (data_021567b4 != 0) {
                goto L9b8;
            }
            func_0208e030();
            data_021567a4 = 0;
            data_021567b4 = 0;
            goto a18;
        L9b8:
            data_02156768 = 2;
            data_02156784 = r8v;
            data_02156780 = 0;
            data_021567cc = 0;
            goto a18;
        L9e0:
            if (data_0215677c < psVar15[2]) {
                data_0215677c = psVar15[2];
            }
            if (data_0215677c < data_02156778) {
                data_0215677c = data_02156778;
            }
            data_0215679c = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_021567d8 = (data_02156784 - data_021567dc) / 2;
}
