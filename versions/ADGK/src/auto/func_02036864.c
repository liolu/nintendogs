/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0203b794 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    s16 unk_8;
} Step; /* 10 bytes */

typedef struct {
    s16 unk_0;
    s16 unk_2;
    s16 unk_4;
    s16 unk_6;
} Gain;

typedef struct {
    s8 unk_0;
    u8 pad_1[0x7];
} Item;

typedef void (*StateFn)(u8 *p);

extern Step *data_0213cb4c[];
extern u8 *data_02151e84;
extern Item data_0213f05f[];
extern s32 data_0213da48[];
extern StateFn data_0213993c[];
extern s8 data_0213944c[];
extern Gain data_02138ef0[];

static inline void SetState(u8 *p, s16 state, u8 arg) {
    p[0xa8]              = 0;
    *(u16 *) (p + 0x112) = 0;
    *(s16 *) (p + 0xf0)  = state;
    p[0xa5]              = arg;
}

static inline Step *GetStep(u32 a, u8 n) {
    if (a >= 79 && a < 99) {
        return &data_0213cb4c[79][n];
    }
    return &data_0213cb4c[a][n];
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

static inline s32 IsStill(s32 an) {
    if (an >= 0 && an <= 227) {
        return 1;
    }
    return 0;
}

static inline s32 KeepsPose(u8 *p) {
    s32 an = *(s16 *) (p + 0xea);
    if (IsStill(an)) {
        return 1;
    }
    if (an >= 792 && an <= 827 && IsStill(*(s16 *) (p + 0xee))) {
        return 1;
    }
    return 0;
}

static inline s32 IsFull(u8 *p) {
    u8 *q = *(u8 **) (p + 0x9e8);
    if (*(s16 *) (q + 0x1e) >= 10000) {
        return 1;
    }
    if (*(s16 *) (q + 0x20) >= 10000) {
        return 1;
    }
    return 0;
}

static inline void AddGain(u8 *p, s32 off, s32 d) {
    s32 v   = (s16) (d + *(s16 *) (*(u8 **) (p + 0x9e8) + off));
    p[0xd2] = 1;
    if (v < 0) {
        v = 0;
    }
    if (v > 10000) {
        v = 10000;
    }
    *(s16 *) (*(u8 **) (p + 0x9e8) + off) = v;
}

static inline s32 InRange(u8 *p) {
    s32 r = 0;
    s16 v = *(s16 *) (p + 0xf0);
    if (v > 12 && v < 111) {
        r = 1;
    }
    return r;
}

void func_02036864(u8 *p) {
    s16 i;
    s32 d;

    if (*(s16 *) (p + 0xec) == *(s16 *) (p + 0xea)) {
        return;
    }
    *(u16 *) (p + 0xfc) = 0;
    i                   = 0;
    do {
        ((s32 *) (p + 0x464))[i] = 0;
        i++;
    } while (i < 8);
    *(s16 *) (p + 0xee) = *(s16 *) (p + 0xec);
    *(s16 *) (p + 0xec) = *(s16 *) (p + 0xea);

    if (InRange(p)) {
        Step *s = GetStep((u16) (*(s16 *) (p + 0xf0) - 12), p[0xa5]);
        if (s != 0 && *(s16 *) (p + 0xee) == s->unk_8) {
            SetState(p, 111, 0);
            p[0xa3] = 0;
            if (*(s8 *) (p + 0x88) == *(s8 *) (data_02151e84 + 7) && s->unk_4 == 0) {
                u8 k = (s16) data_0213da48[data_0213f05f[*(s16 *) (p + 0x152)].unk_0];
                if (IsFree(p)) {
                    SetState(p, 11, k);
                }
                *(u16 *) (p + 0x13e) = 10;
            }
        }
    }
    *(u16 *) (p + 0x154) = 0;
    *(u16 *) (p + 0x156) = 0;
    *(u16 *) (p + 0x158) = 0;
    p[0x8f]              = 0;
    p[0x90]              = 0;
    p[0x91]              = 0;
    p[0x92]              = 0;
    p[0x93]              = 0;
    p[0x97]              = 0;
    p[0x98]              = 0;
    p[0x99]              = 0;
    p[0x9e]              = 0;
    *(u16 *) (p + 0x12e) = 0;
    *(s32 *) (p + 0x25c) = -328;
    p[0xab]              = 0;
    p[0xa4]              = 0;
    *(s32 *) (p + 0x948) = 0;
    p[0xb9]              = 0;
    if (!KeepsPose(p)) {
        p[0x8c] = *(s8 *) (p + 0x8b);
    }
    data_0213993c[*(s16 *) (p + 0xea)](p);
    *(s16 *) (p + 0x148) = *(s16 *) (p + 0x152);
    p[0x94]              = *(s8 *) (p + 0x93);
    d                    = data_02138ef0[data_0213944c[*(s16 *) (p + 0xea)]].unk_0;
    if (d < 0 || !IsFull(p)) {
        AddGain(p, 0x18, d);
    }
    AddGain(p, 0x1a, data_02138ef0[data_0213944c[*(s16 *) (p + 0xea)]].unk_2);
}
