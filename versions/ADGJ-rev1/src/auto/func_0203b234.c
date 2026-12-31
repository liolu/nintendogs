/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203b558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_00[0x18];
    s16 param[18];
} Stats;

typedef struct Dog {
    u8 pad_000[0x88];
    s8 slot;
    u8 pad_089[0x2];
    u8 dirty;
    u8 pad_08c[0x16];
    u8 unk_a2;
    u8 pad_0a3;
    s8 unk_a4;
    u8 unk_a5;
    u8 pad_0a6[0x2];
    u8 unk_a8;
    u8 unk_a9;
    u8 unk_aa;
    u8 unk_ab;
    s8 unk_ac;
    u8 unk_ad;
    u8 pad_0ae[0x2];
    u8 unk_b0;
    u8 unk_b1;
    u8 unk_b2;
    u8 pad_0b3[0x4];
    u8 unk_b7;
    u8 pad_0b8[0x6];
    u8 unk_be;
    u8 unk_bf;
    u8 pad_0c0[0x4];
    u8 unk_c4;
    u8 unk_c5;
    u8 unk_c6;
    u8 pad_0c7[0x21];
    s16 anim;
    s16 prev;
    s16 prev2;
    u8 pad_0ee[0x2];
    s16 state;
    u8 pad_0f2[0xa];
    s16 unk_fc;
    u8 pad_0fe[0xa];
    s16 unk_108;
    s16 unk_10a;
    u8 pad_10c[0x14];
    s16 unk_120;
    u8 pad_122[0x24];
    s16 unk_146;
    u8 pad_148[0x8];
    s16 unk_150;
    s16 unk_152;
    s16 unk_154;
    s16 unk_156;
    u8 pad_158[0x30];
    s32 unk_188;
    u8 pad_18c[0xd0];
    s32 unk_25c;
    u8 pad_260[0x228];
    s32 unk_488[8];
    u8 pad_4a8[0x53c];
    Stats *so;
} Dog;

typedef struct {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    s16 anim;
} Action;

typedef struct {
    s16 a;
    s16 b;
    u8 pad_4[0x4];
} Gain;

typedef struct {
    s8 kind;
    u8 pad_1[0x7];
} Motion;

typedef struct {
    u8 pad_0[0xc];
    s8 slot;
} Sys;

typedef void (*StateFn)(Dog *d);

extern Action *data_021377bc[];
extern Sys *data_0214b484;
extern Motion data_02139cd7[];
extern s32 data_021386c4[];
extern StateFn data_021345b4[];
extern s8 data_021340c4[];
extern Gain data_02133be0[];

static inline BOOL IsBusy(Dog *d) {
    if (d->state >= 4 && d->state <= 8) {
        return TRUE;
    }
    if (d->state == 87) {
        return TRUE;
    }
    if (d->anim >= 15 && d->anim <= 75) {
        return TRUE;
    }
    if (d->anim >= 0x119 && d->anim <= 316) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL CanReact(Dog *d) {
    if (IsBusy(d)) {
        return FALSE;
    }
    if (d->anim >= 0x477 && d->anim <= 0x47d) {
        return FALSE;
    }
    if (d->anim >= 0x4c6 && d->anim <= 0x4c9) {
        return FALSE;
    }
    if (d->state == 83) {
        return FALSE;
    }
    if (d->state == 84) {
        return FALSE;
    }
    return TRUE;
}

static inline void ForceState(Dog *d, s16 state, u8 a, u8 kind) {
    d->unk_be  = a;
    d->unk_120 = 0;
    d->state   = state;
    d->unk_c4  = kind;
}

static inline void SetState(Dog *d, s16 state, u8 a, u8 kind) {
    if (CanReact(d)) {
        ForceState(d, state, a, kind);
    }
}

static inline Action *GetAction(u16 id, u8 kind) {
    if (id >= 79 && id < 99) {
        return &data_021377bc[79][kind];
    }
    return &data_021377bc[id][kind];
}

static inline s16 GetMotion(s16 i) {
    return data_021386c4[data_02139cd7[i].kind];
}

static inline BOOL IsWalk(s16 n) {
    if (n >= 0 && n <= 227) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsWalking(Dog *d) {
    if (IsWalk(d->anim)) {
        return TRUE;
    }
    if (d->anim >= 792 && d->anim <= 0x33b) {
        if (IsWalk(d->prev2)) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline s16 GetParam(Dog *d, s16 id) {
    return d->so->param[id];
}

static inline void SetParam(Dog *d, s16 id, s16 v) {
    d->dirty = 1;
    if (v < 0) {
        v = 0;
    }
    if (v > 10000) {
        v = 10000;
    }
    d->so->param[id] = v;
}

static inline BOOL IsFull(Dog *d) {
    if (GetParam(d, 3) >= 10000) {
        return TRUE;
    }
    if (GetParam(d, 4) >= 10000) {
        return TRUE;
    }
    return FALSE;
}

void func_0203b234(Dog *p) {
    s16 i;
    s16 gain;
    BOOL ok;

    if (p->prev == p->anim) {
        return;
    }
    p->unk_10a = 0;
    for (i = 0; i < 8; i++) {
        p->unk_488[i] = 0;
    }
    p->prev2 = p->prev;
    p->prev  = p->anim;
    ok       = FALSE;
    if (p->state > 12 && p->state < 111) {
        ok = TRUE;
    }
    if (ok) {
        Action *act = GetAction(p->state - 12, p->unk_c4);
        if (act != NULL && p->prev2 == act->anim) {
            ForceState(p, 111, 0, 0);
            p->unk_c5 = 0;
            if (p->slot == data_0214b484->slot && act->unk_4 == 0) {
                SetState(p, 11, 0, GetMotion(p->unk_150));
                p->unk_146 = 10;
            }
        }
    }
    p->unk_152 = 0;
    p->unk_154 = 0;
    p->unk_156 = 0;
    p->unk_a8  = 0;
    p->unk_a9  = 0;
    p->unk_aa  = 0;
    p->unk_ab  = 0;
    p->unk_ac  = 0;
    p->unk_b0  = 0;
    p->unk_b1  = 0;
    p->unk_b2  = 0;
    p->unk_b7  = 0;
    p->unk_108 = 0;
    p->unk_25c = -328;
    p->unk_bf  = 0;
    p->unk_c6  = 0;
    p->unk_188 = 0;
    p->unk_a2  = 0;
    if (!IsWalking(p)) {
        p->unk_a5 = p->unk_a4;
    }
    data_021345b4[p->anim](p);
    p->unk_fc = p->unk_150;
    p->unk_ad = p->unk_ac;
    gain      = data_02133be0[data_021340c4[p->anim]].a;
    if (gain < 0 || !IsFull(p)) {
        SetParam(p, 0, gain + GetParam(p, 0));
    }
    SetParam(p, 1, data_02133be0[data_021340c4[p->anim]].b + GetParam(p, 1));
}
