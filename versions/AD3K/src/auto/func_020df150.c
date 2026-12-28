/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02105674 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215dc48;
extern u32 data_02146ca0;
extern u32 data_0215dc74;
extern u32 data_0215dc6c;
extern u32 data_0215dc68;
extern u32 data_0215dc3c;
extern u32 data_0215dc70;
extern s32 data_0215dc7c;
extern s16 data_0215dc24;
extern s8 data_0215dc14;
extern s16 data_0215dc20;
extern u32 data_0215dc64;
extern u32 data_0215dc40;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_0215dc60;
extern B136 data_0215de64[];
extern B136 data_0215dccc[];
extern s32 data_02146ca8;
extern u32 data_0215dc5c;
extern u32 data_0215dc4c;
extern s32 data_0215dc84;
extern u8 data_0215dc10;
extern u16 data_0215dc28;
extern s32 data_0215dc2c;
extern u32 data_0215dc88;
extern u32 data_0215dc34;
extern u32 data_0215dc78;
extern s16 data_0215dc1c;
extern s32 data_0215dc44;
extern s16 data_0215dc18;
extern s8 data_0215dc0c;
extern s32 data_0215dc80;
extern u32 data_0215dc30;

extern u32 func_020e3114(void);
extern void func_020e3088(void);
extern s16 *func_020e0ac4(void);
extern s32 func_020de70c(void *p, u32 *q, s32 v);
extern void func_02067ff8(void *p, s32 v, s32 n);
extern void func_020e0ce0(void);
extern s32 func_020dfcb0(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_02067fe0(u16 a, s32 b, s32 c);
extern void func_020e11bc(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020e1250(u32 a, u32 b, u32 c, u32 d);
extern void func_0206e76c(void *p, s32 a, s32 b);
extern void func_0206c2ec(void *p, s32 a);

void func_020df150(void) {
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

    if (data_0215dc60 != 0) {
        uVar14        = func_020e3114();
        data_0215dc48 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_0215dc60 & (1 << k)) {
                data_0215dccc[k] = data_0215de64[k];
                if (data_0215dccc[k].w[32] != 0 && data_0215dccc[k].w[0] == 0) {
                    if (best < (s32) data_0215dccc[k].w[3]) {
                        if (bestK != -1) {
                            data_0215dccc[bestK].w[32] = 0;
                            data_0215dccc[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_0215dccc[k].w[3];
                    } else {
                        data_0215dccc[k].w[32] = 0;
                        data_0215dccc[k].w[33] = -1;
                    }
                }
            }
        }
        data_02146ca0 = data_0215dc60;
        data_0215dc60 = 0;
        goto L234;

    LB:
        if (data_02146ca8 == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_0215dc60 & (1 << kB)) {
                data_0215dccc[kB] = data_0215de64[kB];
                if (data_0215dccc[kB].w[32] != 0) {
                    data_02146ca8 = data_0215dccc[kB].w[0];
                } else {
                    data_02146ca8 = data_0215de64[kB].w[33];
                }
            }
        }

    L1b4:
        data_02146ca0 = data_0215dc60;
        data_0215dc60 = 0;
        if (data_0215dc5c != 0) {
            if (data_0215dc4c != 0) {
                goto L208;
            }
        }
        func_020e0ce0();
        data_0215dc4c = 0;
        data_0215dc5c = 0;
        goto L234;

    L208: {
        s32 vv = data_0215dc84;
        (*(u8 *) (&data_0215dc10) = (u8) 2);
        data_0215dc28 = 0;
        data_0215dc2c = vv;
        data_0215dc74 = 0;
    }

    L234:
        func_020e3088();
    }

    psVar15 = func_020e0ac4();
    if (data_0215dc4c == 0) {
        goto Zb4;
    }
    if (data_0215dc88 != 0) {
        goto Zb4;
    }
    if (data_0215dc60 != 0) {
        goto Zb4;
    }
    if (data_0215dc34 == 0) {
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
    iVar27 = func_020de70c((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_0215dc6c, data_0215dc68);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_020de70c((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_0215dc6c, data_0215dc68);
    }
    r5 = iVar27;

    if (data_0215dc3c != 0) {
        data_0215dc3c = data_0215dc3c - 1;
        return;
    }

    if (data_0215dc74 < 5) {
        if (data_0215dc74 == 0) {
            data_0215dc68 = 0;
        }
        s4            = *(u32 *) &data_0215dc74 + 1;
        data_0215dc68 = data_0215dc68 + data_0215dc6c;
        data_0215dc74 = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_0215dc68 / 5;
        data_0215dc68 = t;
        if (t < 20) {
            data_0215dc68 = 20;
        }
        do {
            if (data_0215dc68 < 70 && data_0215dc78 == 0) {
                data_0215dc68 = data_0215dc68 * 3;
            } else {
                data_0215dc68 = data_0215dc68 << 1;
            }
        } while (0);
    }

    c = data_0215dc10;
    if (c == 2 || c == 5) {
        t = data_0215dc68 / 3;
        if (t > data_0215dc6c) {
            data_0215dc70 = data_0215dc70 + 1;
            data_0215dc7c = data_0215dc7c + data_0215dc6c;
            if (data_0215dc70 == 10) {
                t2            = data_0215dc7c / 10;
                data_0215dc68 = t2;
                if (t2 < 20) {
                    data_0215dc68 = 20;
                }
                do {
                    if (data_0215dc68 < 70 && data_0215dc78 == 0) {
                        data_0215dc68 = data_0215dc68 * 3;
                    } else {
                        data_0215dc68 = data_0215dc68 << 1;
                    }
                } while (0);
                data_0215dc70 = 0;
                data_0215dc7c = 0;
            }
        } else {
            data_0215dc70 = 0;
            data_0215dc7c = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_0215dc84;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_0215dc2c;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_02067ff8((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_0215dc2c + (r7 << 1);
    data_0215dc2c = nv;
    c             = data_0215dc10;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_0215dc10) = (u8) 1);
                break;
            }
            data_0215dc2c = data_0215dc84;
            data_0215dc1c = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0215dc44 = nv;
            }
            if (data_0215dc1c < psVar15[2]) {
                data_0215dc1c = psVar15[2];
                data_0215dc1c = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0215dc44 = 0;
                data_0215dc18 = psVar15[2];
                sv            = data_0215dc18;
                data_0215dc24 = sv;
                data_0215dc0c = 0;
                data_0215dc14 = 0;
                data_0215dc20 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_0215dc10) = (u8) 4);
                } else {
                    (*(u8 *) (&data_0215dc10) = (u8) 6);
                }
                data_0215dc64 = data_0215dc68;
                break;
            }
            data_0215dc2c = data_0215dc84;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_0215dc84;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_0215dc2c;
            if (r7 == r1v) {
                if (func_020dfcb0() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_0215dc0c + 1;
            (*(u8 *) (&data_0215dc0c) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0215dc44 != 0) {
                goto L728;
            }
            r2v           = (s8) data_0215dc0c;
            data_0215dc44 = r7;
            data_0215dc40 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_0215dc14) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_0215dc14 != 0) {
                (*(u8 *) (&data_0215dc14) = (u8) 0);
            }
        L728:
            r0v = data_0215dc44;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_0215dc6c > data_0215dc68) {
                    data_0215dc40 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0215dc24 < s3) {
                data_0215dc24 = s3;
                data_0215dc20 = psVar15[2];
            }
        }
            if ((s8) data_0215dc14 != 0) {
                (*(u8 *) (&data_0215dc14) = (u8) ((s8) data_0215dc14 - 1));
                if ((s8) data_0215dc14 == 0) {
                    data_0215dc2c = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_0215dc10) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_0215dc10) = (u8) 2);
                    }
                    data_0215dc28 = 0;
                    data_0215dc74 = 0;
                }
            }
            x = data_0215dc2c - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_0215dc40 != 0) {
                data_0215dc44 = data_0215dc40;
            }
            {
                u32 nv2 = data_0215dc44 + 2000;
                if (nv2 < (u32) data_0215dc2c) {
                    data_0215dc44 = nv2;
                } else {
                    data_0215dc44 = data_0215dc2c;
                }
            }
            {
                s32 r4b       = data_0215dc44;
                s32 r3b       = data_0215dc84;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_0215dc2c = r4b;
                data_0215dc80 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_020dfcb0() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_0215dc10 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_02067fe0(usStack, r8v, r5 << 1);
            }
            func_020e11bc(data_0215dc30, 1, 0, 8000, 0, data_0215dc80);
            func_020e1250(57, 1, 60, data_0215dc30);
            func_0206e76c(&data_0215dc34, 19, 124);
            func_0206c2ec(&data_0215dc34, 64);
            if (data_0215dc60 == 0) {
                if (data_0215dc5c == 0) {
                    func_020e0ce0();
                    data_0215dc4c = 0;
                    data_0215dc5c = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_0215dc84;
                    (*(u8 *) (&data_0215dc10) = (u8) 2);
                    data_0215dc2c = vw;
                    data_0215dc28 = 0;
                    data_0215dc74 = 0;
                }
            }
        L97c:
            data_02146ca8 = -7;
            goto a18;
        L98c:
            if (data_0215dc5c != 0) {
                goto L9b8;
            }
            func_020e0ce0();
            data_0215dc4c = 0;
            data_0215dc5c = 0;
            goto a18;
        L9b8:
            data_0215dc10 = 2;
            data_0215dc2c = r8v;
            data_0215dc28 = 0;
            data_0215dc74 = 0;
            goto a18;
        L9e0:
            if (data_0215dc24 < psVar15[2]) {
                data_0215dc24 = psVar15[2];
            }
            if (data_0215dc24 < data_0215dc20) {
                data_0215dc24 = data_0215dc20;
            }
            data_0215dc44 = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_0215dc80 = (data_0215dc2c - data_0215dc84) / 2;
}
