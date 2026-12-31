/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02028004 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 pad_0[30];
    s16 base[10];
    s16 cur[10];
} Stats;

typedef struct {
    u8 pad_0[0x8b];
    u8 unk_8b;
    u8 pad_8c[0x9e4 - 0x8c];
    Stats *stats;
} Obj;

static inline s32 Clamp(s32 v, s32 lo, s32 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}

void func_02027ff4(Obj *o, s32 n, s32 delta) {
    s32 idx = (s16) n;
    Stats *st;
    s32 v;
    s32 c;
    c            = o->stats->cur[idx];
    o->unk_8b    = 1;
    v            = delta + c;
    st           = o->stats;
    c            = st->base[idx];
    v            = Clamp(v, st->base[idx] - 5000, st->base[idx] + 5000);
    v            = Clamp(v, 0, 10000);
    st->cur[idx] = v;
}
