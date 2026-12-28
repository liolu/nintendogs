/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202dd1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    u8 *unk_9e8;
} Unk2;

typedef struct {
    u8 unk_00[0x1a4];
    s32 unk_1a4;
    u8 unk_1a8[0x4];
    s32 unk_1ac;
    u8 unk_1b0[0xf0];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x73c];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x924];
    u32 unk_924;
} Obj;

typedef s32 s32;
typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} T3;

static inline s32 FXM(s32 x, s32 y) {
    s64 t = (s64) x * y;
    return (s32) ((t + 0x800) >> 12);
}

static inline u8 *GetE(u8 *g, s8 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return *(u8 **) (g + i * 4 + 0x54);
}

static inline s32 Bit(u8 *p, s8 i, s32 *a, s32 *b) {
    if (i < 0) {
        return 0;
    }
    if (i >= 3) {
        return *a;
    }
    if (((Obj *) p)->unk_924 & (1u << i)) {
        return 1;
    }
    return *b;
}

s32 func_0202d9fc(u8 *param_1) {
    s32 z0 = 0;
    s32 z1 = 0;
    u8 *e;
    s8 i;
    u8 *g;
    s32 skip;

    skip = (s8) param_1[0x88];
    g    = ((u8 *) data_02151e84);
    i    = 0;
    do {
        e = GetE(g, i);
        if (i != skip && e != 0 && Bit(param_1, i, &z0, &z1) != 0 && (s8) e[0xaf] >= (s8) param_1[0xaf]) {
            T3 cp   = *(T3 *) (e + 0x2a0);
            s32 d   = *(s32 *) (((Unk1 *) param_1)->unk_9e8 + 8) + *(s32 *) (((Unk2 *) e)->unk_9e8 + 8);
            s32 lhs = (s32) (((s64) 0x1806 * d + 0x800) >> 12);
            s32 r1  = FXM((s32) cp.w0 - ((Unk1 *) param_1)->unk_2a0, ((Unk1 *) param_1)->unk_1a4);
            s32 r2  = FXM((s32) cp.w2 - ((Unk1 *) param_1)->unk_2a8, ((Unk1 *) param_1)->unk_1ac);
            if (r1 + r2 > lhs) {
                return i;
            }
        }
        i = i + 1;
    } while (i < 3);
    return -1;
}
