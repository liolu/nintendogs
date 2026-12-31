/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_0202d0dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02139dd0[];
extern u8 *data_0214da84;
extern s32 func_0202d3cc(u8 *p);
extern s32 func_0202d930(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_020a5d54(s32 *a);
extern void func_020a5a1c(s32 a, s32 b);
extern u8 *func_020a5fcc(void);

static inline void SwapByte(u32 v, u8 *p) {
    *p = v;
}

static inline u32 InRange(u8 *p) {
    u32 r = 0;
    s32 v = *(s16 *) (p + 240);
    if (v > 12 && v < 111) {
        r = 1;
    }
    return r;
}

static inline s32 IsBusy(u8 *p, s32 st) {
    s32 an;
    if (st >= 4 && st <= 8) {
        return 1;
    }
    if (st == 0x57) {
        return 1;
    }
    an = *(s16 *) (p + 0xea);
    if (an >= 15 && an <= 75) {
        return 1;
    }
    if (an >= 0x119 && an <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 IsFree(u8 *p) {
    s32 an;
    const s16 *ps = (s16 *) (p + 0xf0);
    s32 st        = *ps;
    if (IsBusy(p, st)) {
        return 0;
    }
    an = *(s16 *) (p + 0xea);
    if (an >= 0x478 && an <= 0x47e) {
        return 0;
    }
    if (an >= 0x4c7 && an <= 0x4ca) {
        return 0;
    }
    if (st == 0x53) {
        return 0;
    }
    if (st == 0x54) {
        return 0;
    }
    return 1;
}

s32 func_0202cde8(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 x;
    s32 r6v;
    s32 bv;
    s32 cVar1;
    u8 *qq;
    s32 g;

    qq = param_1 + 256;
    if (*(u16 *) (qq + 18) != 0) {
        return 0;
    }
    x = *(s16 *) (param_1 + 240);
    switch (x) {
        case 111:
            return 0;
        case 1:
            if (param_4 != 0) {
                func_0202d3cc(param_1);
            }
            return 1;
        case 2:
            if (param_4 == 0) {
                goto E2;
            }
            g = IsFree(param_1);
            if (g == 0) {
                goto E2;
            }
            do {
                u16 z = 0;
                SwapByte(z, ((param_1) + 0xa8));
                *(u16 *) ((param_1 + 256) + 18) = z;
                *(s16 *) ((param_1) + 240)      = 75;
                SwapByte((1), ((param_1) + 0xa5));
            } while (0);
        E2:
            return 1;
        case 3:
            if (param_4 == 0) {
                goto E3;
            }
            if (param_3 == 0) {
                goto L2a0;
            }
            g = IsFree(param_1);
            if (g == 0) {
                goto E3;
            }
            do {
                u16 z = 0;
                SwapByte(z, ((param_1) + 0xa8));
                *(u16 *) ((param_1 + 256) + 18) = z;
                *(s16 *) ((param_1) + 240)      = 75;
                SwapByte((2), ((param_1) + 0xa5));
            } while (0);
            goto E3;
        L2a0:
            do {
                u16 z = 0;
                SwapByte(z, ((param_1) + 0xa8));
                *(u16 *) ((param_1 + 256) + 18) = z;
                *(s16 *) ((param_1) + 240)      = 111;
                SwapByte(z, ((param_1) + 0xa5));
                SwapByte(z, ((param_1) + 0xa3));
            } while (0);
        E3:
            return 1;
        case 4:
            if (param_4 == 0) {
                goto E4;
            }
            cVar1 = *(s8 *) (param_1 + 0x88);
            bv    = 1;
            r6v   = data_02139dd0[param_2];
            if (cVar1 != func_020a5d54(data_02139dd0)) {
                if (cVar1 != *(s8 *) (data_0214da84 + 7)) {
                    bv = 0;
                }
            }
            if (bv == 0) {
                goto L3dc;
            }
            switch ((u32) r6v) {
                default:
                case 0:
                case 3:
                    func_020a5a1c(5, cVar1);
                    break;
                case 1:
                    if (*(u16 *) (param_1 + 0xf2) == 28) {
                        func_020a5a1c(11, cVar1);
                    } else {
                        func_020a5a1c(7, cVar1);
                    }
                    break;
                case 2:
                    func_020a5a1c(9, cVar1);
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    func_020a5a1c(13, cVar1);
                    break;
            }
            if (*(s8 *) (param_1 + 0x88) == *(s8 *) (data_0214da84 + 7)) {
                u8 *o               = func_020a5fcc() + 136;
                *(s32 *) (o + 0x6c) = 1;
            } else {
                u8 *o               = func_020a5fcc() + 136;
                *(s32 *) (o + 0x6c) = 0;
            }
        L3dc:
            *(u16 *) (param_1 + 0xea) = 548;
        E4:
            return 1;
        case 5:
            if (param_4 != 0) {
                *(u16 *) (param_1 + 0xea) = param_2 + 31;
                do {
                    u16 z = 0;
                    SwapByte(z, ((param_1) + 0xa8));
                    *(u16 *) ((qq) + 18)       = z;
                    *(s16 *) ((param_1) + 240) = 111;
                    SwapByte(z, ((param_1) + 0xa5));
                    SwapByte(z, ((param_1) + 0xa3));
                } while (0);
            }
            return 1;
        case 6:
            if (param_4 != 0) {
                *(u16 *) (param_1 + 0xea) = param_2 + 46;
                do {
                    u16 z = 0;
                    SwapByte(z, ((param_1) + 0xa8));
                    *(u16 *) ((qq) + 18)       = z;
                    *(s16 *) ((param_1) + 240) = 111;
                    SwapByte(z, ((param_1) + 0xa5));
                    SwapByte(z, ((param_1) + 0xa3));
                } while (0);
            }
            return 1;
        case 7:
            if (param_4 != 0) {
                *(u16 *) (param_1 + 0xea) = param_2 + 61;
                do {
                    u16 z = 0;
                    SwapByte(z, ((param_1) + 0xa8));
                    *(u16 *) ((qq) + 18)       = z;
                    *(s16 *) ((param_1) + 240) = 111;
                    SwapByte(z, ((param_1) + 0xa5));
                    SwapByte(z, ((param_1) + 0xa3));
                } while (0);
            }
            return 1;
        case 8:
            if (param_4 != 0) {
                *(u16 *) (param_1 + 0xea) = param_2 + 16;
                do {
                    u16 z = 0;
                    SwapByte(z, ((param_1) + 0xa8));
                    *(u16 *) ((qq) + 18)       = z;
                    *(s16 *) ((param_1) + 240) = 111;
                    SwapByte(z, ((param_1) + 0xa5));
                    SwapByte(z, ((param_1) + 0xa3));
                } while (0);
            }
            return 1;
        case 10:
        case 11:
            if (param_4 != 0) {
                *(u16 *) (param_1 + 0xea) = 0x224;
            }
            return 1;
        case 0:
        case 9:
        default:
            goto LDEF;
    }
LDEF: {
    s32 fl;
    s32 iw;
    iw = *(s16 *) (param_1 + 240);
    fl = 0;
    if (iw > 12) {
        fl = (iw < 111) ? 1 : fl;
    }
    if (fl != 0) {
        return func_0202d930(param_1, 0, param_2, (u16) (iw - 12), *(u8 *) (param_1 + 0xa5), param_4);
    }
}
    if (param_4 != 0) {
        do {
            u16 z = 0;
            SwapByte(z, ((param_1) + 0xa8));
            *(u16 *) ((param_1 + 256) + 18) = z;
            *(s16 *) ((param_1) + 240)      = 111;
            SwapByte(z, ((param_1) + 0xa5));
            SwapByte(z, ((param_1) + 0xa3));
        } while (0);
    }
    return 0;
}
