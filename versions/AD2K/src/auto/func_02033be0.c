/* compiler: 1.2/base */
/* func_02033f00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u8 *unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x2a8];
    s32 unk_2a8;
} Obj;

extern u8 *data_0215ca38;
extern u8 data_02128a8c[];
extern u8 *data_02151e84;
extern u8 *data_02151e7c;

extern s16 func_0206389c(s32 a, s32 b);
extern s32 func_02063050(s32 a);
extern void func_02034684(s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020340d8(u8 *p, s32 *a, u32 *b, u32 *c, u32 *d);
extern u8 *func_02007568(u32 a, u32 b);

typedef struct {
    s32 w[3];
} T12;

void func_02033be0(u8 *param_1, u32 *param_2, u32 *param_3, u32 *param_4, s32 param_5, s32 param_6, s32 param_7, u32 param_8) {
    int iv6;
    s32 loc[3];
    int t1;
    s32 t2;

    *(T12 *) loc = *(T12 *) (param_1 + 0x26c);

    if ((1 & (s32) param_8) != 0) {
        u32 s1 = ((u32) ((((s64) (s32) (*(s32 *) (0x2a0 + param_1))) * (s32) (*(s32 *) (0x2a0 + param_1)) + 0x800) >> 12));
        s32 a  = *(s32 *) (0xc + data_0215ca38) - 0x3000;
        s32 s = s1 + ((u32) ((((s64) (s32) (((Obj *) param_1)->unk_2a8)) * (s32) (((Obj *) param_1)->unk_2a8) + 0x800) >> 12));
        if (s > (s32) ((u32) ((((s64) (s32) a) * (s32) a + 0x800) >> 12))) {
            loc[0] = 0;
            loc[1] = 0;
            loc[2] = 0;
        }
    }
    if (((u32) param_8 & 0x76) != 0) {
        u32 kx;
        s16 sv;
        sv  = func_0206389c(param_5, param_6);
        iv6 = func_02063050(param_7);
        kx  = (sv >> 4) * 2;
        t1  = *(s16 *) (data_02128a8c + 2 * kx);
        t2  = *(s16 *) (data_02128a8c + (kx + 1) * 2);
        if ((param_8 & 2) != 0) {
            {
                s32 i = 0;
                u8 *iv5;
                do {
                    if (i != (s8) param_1[0x88]) {
                        if (i < 0) {
                            goto Lz1;
                        }
                        if (i < 3) {
                            goto Ld1;
                        }
                    Lz1:
                        iv5 = 0;
                        goto Lj1;
                    Ld1:
                        iv5 = *(u8 **) (data_02151e84 + (i << 2) + 0x54);
                    Lj1:
                        if (iv5 != 0) {
                            func_02034684(loc, (s32 *) (param_1 + 0x2a0), (s32 *) (iv5 + 0x2a0), t1, t2, iv6, param_7, 8);
                        }
                    }
                    i = (s16) (i + 1);
                } while (i < 3);
            };
        } else if ((param_8 & 4) != 0) {
            {
                s32 i = 0;
                u8 *iv5;
                do {
                    if (i != (s8) param_1[0x88]) {
                        if (i < 0) {
                            goto Lz2;
                        }
                        if (i < 3) {
                            goto Ld2;
                        }
                    Lz2:
                        iv5 = 0;
                        goto Lj2;
                    Ld2:
                        iv5 = *(u8 **) (data_02151e84 + (i << 2) + 0x54);
                    Lj2:
                        if (iv5 != 0) {
                            func_02034684(loc, (s32 *) (param_1 + 0x2a0), (s32 *) (iv5 + 0x2a0), t1, t2, iv6, param_7, 5);
                        }
                    }
                    i = (s16) (i + 1);
                } while (i < 3);
            };
        }
        if ((16 & param_8) != 0) {
            {
                s32 i = 0;
                u8 *q;
                if (*(s16 *) (((Unk1 *) data_02151e7c)->unk_20 + 0x2a) > 0) {
                    do {
                        q = func_02007568(10, i);
                        func_02034684(loc, (s32 *) (param_1 + 0x2a0), (s32 *) (q + 8), t1, t2, iv6, param_7, 8);
                        i = (s16) (i + 1);
                    } while (i < *(s16 *) (((Unk1 *) data_02151e7c)->unk_20 + 0x2a));
                }
            };
        } else if ((32 & param_8) != 0) {
            {
                s32 i = 0;
                u8 *q;
                if (*(s16 *) (((Unk1 *) data_02151e7c)->unk_20 + 0x2a) > 0) {
                    do {
                        q = func_02007568(10, i);
                        func_02034684(loc, (s32 *) (param_1 + 0x2a0), (s32 *) (q + 8), t1, t2, iv6, param_7, 3);
                        i = (s16) (i + 1);
                    } while (i < *(s16 *) (((Unk1 *) data_02151e7c)->unk_20 + 0x2a));
                }
            };
        } else if ((64 & param_8) != 0) {
            {
                s32 i = 0;
                u8 *q;
                if (*(s16 *) (((Unk1 *) data_02151e7c)->unk_20 + 0x2a) > 0) {
                    do {
                        q = func_02007568(10, i);
                        func_02034684(loc, (s32 *) (param_1 + 0x2a0), (s32 *) (q + 8), t1, t2, iv6, param_7, 2);
                        i = (s16) (i + 1);
                    } while (i < *(s16 *) (((Unk1 *) data_02151e7c)->unk_20 + 0x2a));
                }
            };
        }
    }
    if ((0x200 & param_8) != 0) {
        s16 k2;
        u32 kx;
        s32 sv;
        s32 t2;
        s16 k1;
        s32 x  = *(s32 *) (*(u8 **) (0x9e8 + param_1) + 8);
        u32 a  = *(s32 *) (0xc + data_0215ca38) - ((s32) (u32) ((((s64) (s32) x) * (s32) 0x14cc + 0x800) >> 12));
        int a2 = a;
        if ((s32) (((u32) ((((s64) (s32) (loc[0])) * (s32) (loc[0]) + 0x800) >> 12)) +
                   ((u32) ((((s64) (s32) (loc[2])) * (s32) (loc[2]) + 0x800) >> 12))) >
            (s32) ((u32) ((((s64) (s32) a) * (s32) a + 0x800) >> 12))) {
            sv     = func_0206389c(loc[0], loc[2]);
            kx     = (sv >> 4) * 2;
            k1     = *(s16 *) (data_02128a8c + kx * 2);
            loc[0] = ((s32) (u32) ((((s64) (s32) ((s32) a)) * (s32) k1 + 0x800) >> 12));
            k2     = *(s16 *) (data_02128a8c + (kx + 1) * 2);
            loc[2] = (s32) ((((s64) a2) * k2 + 0x800) >> 12);
        }
    }
    func_020340d8(param_1, loc, param_2, param_3, param_4);
}
