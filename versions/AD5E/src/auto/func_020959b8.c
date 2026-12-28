/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210ec98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154640;
extern u32 data_0213d190;
extern u32 data_0215466c;
extern u32 data_02154664;
extern u32 data_02154660;
extern u32 data_02154634;
extern u32 data_02154668;
extern s32 data_02154674;
extern s16 data_0215461c;
extern s8 data_0215460c;
extern s16 data_02154618;
extern u32 data_0215465c;
extern u32 data_02154638;

typedef struct {
    u32 w[34];
} B136;

extern u32 data_02154658;
extern B136 data_0215485c[];
extern B136 data_021546c4[];
extern s32 data_0213d198;
extern u32 data_02154654;
extern u32 data_02154644;
extern s32 data_0215467c;
extern u8 data_02154608;
extern u16 data_02154620;
extern s32 data_02154624;
extern u32 data_02154680;
extern u32 data_0215462c;
extern u32 data_02154670;
extern s16 data_02154614;
extern s32 data_0215463c;
extern s16 data_02154610;
extern s8 data_02154604;
extern s32 data_02154678;
extern u32 data_02154628;

extern u32 func_02099984(void);
extern void func_020998f8(void);
extern s16 *func_02097334(void);
extern s32 func_02094f74(void *p, u32 *q, s32 v);
extern void func_0206cbdc(void *p, s32 v, s32 n);
extern void func_02097550(void);
extern s32 func_02096518(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern void func_0206cbc4(u16 a, s32 b, s32 c);
extern void func_02097a2c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_02097ac0(u32 a, u32 b, u32 c, u32 d);
extern void func_02073328(void *p, s32 a, s32 b);
extern void func_02070ed4(void *p, s32 a);

void func_020959b8(void) {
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

    if (data_02154658 != 0) {
        uVar14        = func_02099984();
        data_02154640 = 0;
        if (uVar14 == 0x10000000) {
            goto LB;
        }
        if (uVar14 != 0x20000000) {
            goto L234;
        }
        best  = 0;
        bestK = -1;
        for (k = 0; k < 3; k++) {
            if (data_02154658 & (1 << k)) {
                data_021546c4[k] = data_0215485c[k];
                if (data_021546c4[k].w[32] != 0 && data_021546c4[k].w[0] == 0) {
                    if (best < (s32) data_021546c4[k].w[3]) {
                        if (bestK != -1) {
                            data_021546c4[bestK].w[32] = 0;
                            data_021546c4[bestK].w[33] = -1;
                        }
                        bestK = k;
                        best  = data_021546c4[k].w[3];
                    } else {
                        data_021546c4[k].w[32] = 0;
                        data_021546c4[k].w[33] = -1;
                    }
                }
            }
        }
        data_0213d190 = data_02154658;
        data_02154658 = 0;
        goto L234;

    LB:
        if (data_0213d198 == -7) {
            goto L1b4;
        }
        for (kB = 0; kB < 3; kB++) {
            if (data_02154658 & (1 << kB)) {
                data_021546c4[kB] = data_0215485c[kB];
                if (data_021546c4[kB].w[32] != 0) {
                    data_0213d198 = data_021546c4[kB].w[0];
                } else {
                    data_0213d198 = data_0215485c[kB].w[33];
                }
            }
        }

    L1b4:
        data_0213d190 = data_02154658;
        data_02154658 = 0;
        if (data_02154654 != 0) {
            if (data_02154644 != 0) {
                goto L208;
            }
        }
        func_02097550();
        data_02154644 = 0;
        data_02154654 = 0;
        goto L234;

    L208: {
        s32 vv = data_0215467c;
        (*(u8 *) (&data_02154608) = (u8) 2);
        data_02154620 = 0;
        data_02154624 = vv;
        data_0215466c = 0;
    }

    L234:
        func_020998f8();
    }

    psVar15 = func_02097334();
    if (data_02154644 == 0) {
        goto Zb4;
    }
    if (data_02154680 != 0) {
        goto Zb4;
    }
    if (data_02154658 != 0) {
        goto Zb4;
    }
    if (data_0215462c == 0) {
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
    iVar27 = func_02094f74((u8 *) psVar15 + 6 + s5 * 2, (u32 *) &data_02154664, data_02154660);
    if (iVar27 == 0 && psVar15[0] > 200) {
        iVar27 = func_02094f74((u8 *) psVar15 + 6 + (psVar15[0] / 2) * 2, (u32 *) &data_02154664, data_02154660);
    }
    r5 = iVar27;

    if (data_02154634 != 0) {
        data_02154634 = data_02154634 - 1;
        return;
    }

    if (data_0215466c < 5) {
        if (data_0215466c == 0) {
            data_02154660 = 0;
        }
        s4            = *(u32 *) &data_0215466c + 1;
        data_02154660 = data_02154660 + data_02154664;
        data_0215466c = s4;
        if (s4 != 5) {
            return;
        }
        t             = data_02154660 / 5;
        data_02154660 = t;
        if (t < 20) {
            data_02154660 = 20;
        }
        do {
            if (data_02154660 < 70 && data_02154670 == 0) {
                data_02154660 = data_02154660 * 3;
            } else {
                data_02154660 = data_02154660 << 1;
            }
        } while (0);
    }

    c = data_02154608;
    if (c == 2 || c == 5) {
        t = data_02154660 / 3;
        if (t > data_02154664) {
            data_02154668 = data_02154668 + 1;
            data_02154674 = data_02154674 + data_02154664;
            if (data_02154668 == 10) {
                t2            = data_02154674 / 10;
                data_02154660 = t2;
                if (t2 < 20) {
                    data_02154660 = 20;
                }
                do {
                    if (data_02154660 < 70 && data_02154670 == 0) {
                        data_02154660 = data_02154660 * 3;
                    } else {
                        data_02154660 = data_02154660 << 1;
                    }
                } while (0);
                data_02154668 = 0;
                data_02154674 = 0;
            }
        } else {
            data_02154668 = 0;
            data_02154674 = 0;
        }
    }

    r7  = psVar15[0];
    r2v = data_0215467c;
    r3v = (r2v != 0) ? r2v + 48000 : 0;
    r1v = data_02154624;
    x   = r3v - r1v;
    q   = (x / 2);
    if ((u32) r7 > (u32) q) {
        x  = ((r2v != 0) ? r2v + 48000 : 0) - r1v;
        r7 = (x / 2);
    }
    func_0206cbdc((u8 *) psVar15 + 6, r1v, r7 << 1);
    nv            = data_02154624 + (r7 << 1);
    data_02154624 = nv;
    c             = data_02154608;

    switch (c) {
        case 0:
            if (r5 == 1) {
                (*(u8 *) (&data_02154608) = (u8) 1);
                break;
            }
            data_02154624 = data_0215467c;
            data_02154614 = 0;
            break;
        case 1:
            if (r5 == 1) {
                data_0215463c = nv;
            }
            if (data_02154614 < psVar15[2]) {
                data_02154614 = psVar15[2];
                data_02154614 = psVar15[2];
            }
            break;
        case 2:
        case 5:
            if (r5 == 1) {
                data_0215463c = 0;
                data_02154610 = psVar15[2];
                sv            = data_02154610;
                data_0215461c = sv;
                data_02154604 = 0;
                data_0215460c = 0;
                data_02154618 = sv;
                if (c == 2) {
                    (*(u8 *) (&data_02154608) = (u8) 4);
                } else {
                    (*(u8 *) (&data_02154608) = (u8) 6);
                }
                data_0215465c = data_02154660;
                break;
            }
            data_02154624 = data_0215467c;
            break;
        case 3:
            break;
        case 4:
        case 6:
            r8v = data_0215467c;
            r1v = (r8v != 0) ? r8v + 48000 : 0;
            r7  = *(u32 *) &data_02154624;
            if (r7 == r1v) {
                if (func_02096518() == 0) {
                    return;
                }
                break;
            }
            v = (s8) data_02154604 + 1;
            (*(u8 *) (&data_02154604) = (u8) v);
            if (r5 != 0) {
                goto L9e0;
            }
            if (data_0215463c != 0) {
                goto L728;
            }
            r2v           = (s8) data_02154604;
            data_0215463c = r7;
            data_02154638 = 0;
            if (r2v >= 3) {
                goto L714;
            }
            if ((u32) ((r7 - r8v) / 2) >= 0x514) {
                goto L714;
            }
            s5  = (s16) psVar15[0];
            ret = _s32_div_f(14, s5 / 130);
            (*(u8 *) (&data_0215460c) = (u8) ret);
            goto L728;
        L714:
            if ((s8) data_0215460c != 0) {
                (*(u8 *) (&data_0215460c) = (u8) 0);
            }
        L728:
            r0v = data_0215463c;
            if ((r7 - r0v) / 2 < (r0v - r8v) / 2 * 4) {
                if (data_02154664 > data_02154660) {
                    data_02154638 = r7;
                }
            }
        L76c: {
            s32 s3 = psVar15[2];
            if (data_0215461c < s3) {
                data_0215461c = s3;
                data_02154618 = psVar15[2];
            }
        }
            if ((s8) data_0215460c != 0) {
                (*(u8 *) (&data_0215460c) = (u8) ((s8) data_0215460c - 1));
                if ((s8) data_0215460c == 0) {
                    data_02154624 = r8v;
                    if (c == 6) {
                        (*(u8 *) (&data_02154608) = (u8) 5);
                    } else {
                        (*(u8 *) (&data_02154608) = (u8) 2);
                    }
                    data_02154620 = 0;
                    data_0215466c = 0;
                }
            }
            x = data_02154624 - r0v;
            q = (x / 2);
            if (q < 3000) {
                goto a18;
            }
            if (data_02154638 != 0) {
                data_0215463c = data_02154638;
            }
            {
                u32 nv2 = data_0215463c + 2000;
                if (nv2 < (u32) data_02154624) {
                    data_0215463c = nv2;
                } else {
                    data_0215463c = data_02154624;
                }
            }
            {
                s32 r4b       = data_0215463c;
                s32 r3b       = data_0215467c;
                x             = r4b;
                x             = x - r3b;
                r5            = (x / 2);
                data_02154624 = r4b;
                data_02154678 = r5;
                if ((u32) r4b <= (u32) r3b) {
                    goto L88c;
                }
                if ((u32) r5 < 0x514) {
                    goto L88c;
                }
                if (func_02096518() == 0) {
                    return;
                }
                goto a18;
            }
        L88c:
            if (data_02154608 != 6) {
                goto L98c;
            }
            {
                vu16 usStack = 0;
                func_0206cbc4(usStack, r8v, r5 << 1);
            }
            func_02097a2c(data_02154628, 1, 0, 8000, 0, data_02154678);
            func_02097ac0(57, 1, 60, data_02154628);
            func_02073328(&data_0215462c, 19, 124);
            func_02070ed4(&data_0215462c, 64);
            if (data_02154658 == 0) {
                if (data_02154654 == 0) {
                    func_02097550();
                    data_02154644 = 0;
                    data_02154654 = 0;
                    goto L97c;
                }
                {
                    s32 vw = data_0215467c;
                    (*(u8 *) (&data_02154608) = (u8) 2);
                    data_02154624 = vw;
                    data_02154620 = 0;
                    data_0215466c = 0;
                }
            }
        L97c:
            data_0213d198 = -7;
            goto a18;
        L98c:
            if (data_02154654 != 0) {
                goto L9b8;
            }
            func_02097550();
            data_02154644 = 0;
            data_02154654 = 0;
            goto a18;
        L9b8:
            data_02154608 = 2;
            data_02154624 = r8v;
            data_02154620 = 0;
            data_0215466c = 0;
            goto a18;
        L9e0:
            if (data_0215461c < psVar15[2]) {
                data_0215461c = psVar15[2];
            }
            if (data_0215461c < data_02154618) {
                data_0215461c = data_02154618;
            }
            data_0215463c = 0;
            goto a18;
        default:
            break;
    }

a18:
    data_02154678 = (data_02154624 - data_0215467c) / 2;
}
