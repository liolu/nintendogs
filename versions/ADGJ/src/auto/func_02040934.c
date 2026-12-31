/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020372dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_0[0x18];
    s16 frames;
} Anim;

typedef struct {
    u8 pad_0[0xc];
    s32 size;
} Body;

typedef struct {
    u8 pad_0[0x74];
    Anim *anim;
    u8 pad_78[0x2c];
    s8 kind;
    u8 pad_a5[0x10];
    s8 unk_b5;
    u8 pad_b6[0x3];
    s8 mode;
    u8 unk_ba;
    s8 unk_bb;
    u8 pad_bc[0x17];
    s8 speed;
    u8 pad_d4[0x28];
    s16 gait;
    u8 pad_fe[0x4];
    s16 frame;
    u8 pad_104[0x4c];
    s16 next;
    u8 pad_152[0xe];
    s16 current;
    u8 pad_162[0x42];
    Vec3 dir;
    u8 pad_1b0[0x90];
    s32 unk_240;
    s32 unk_244;
    u8 pad_248[0x4];
    s32 unk_24c;
    s32 unk_250;
    s32 unk_254;
    s32 unk_258;
    u8 pad_25c[0x10];
    Vec3 goal;
    u8 unk_278[0x28];
    Vec3 pos;
    u8 pad_2ac[0x584];
    s32 unk_830;
    u8 pad_834[0x1b0];
    Body *body;
} Obj;

typedef struct {
    u32 seed;
    s8 unk_04;
    u8 pad_5[0x4b];
    Obj *slots[3];
} Game;

extern void (*data_02137814[])(Obj *p);
extern u16 *data_021554b0;
extern s32 data_0213785c[];
extern s32 data_02137878[];
extern s32 data_02137894[];
extern Game *data_0214a674;

extern void func_02042430(Obj *p, u8 *q, s32 *a, s32 *b, s32 *c);
extern void func_02041f38(Obj *p, s32 *a, s32 *b, s32 *c, s32 d, s32 e, s32 f, u32 g);
extern s32 func_0203be88(Obj *p);
extern void func_02042884(Obj *p, Vec3 *a, s32 b);
extern void func_0205ea20(Obj *p, Obj *q, s32 a);

static inline void Approach(Obj *p, s32 v, s32 n) {
    s32 e = v - p->unk_830;
    s32 d = p->unk_254;
    if (e < -d * n) {
        p->unk_830 = p->unk_830 - d * n;
    } else if (e > d * n) {
        p->unk_830 = p->unk_830 + d * n;
    } else {
        p->unk_830 = v;
    }
    p->unk_b5 = 1;
}

static inline BOOL IsEnd(const Obj *p) {
    if (p->current == p->next && p->anim != NULL) {
        if (p->speed > 0) {
            if (p->frame >= p->anim->frames - 1) {
                return TRUE;
            }
        } else if (p->frame <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void SetGait(Obj *p, s16 gait, s32 k, s32 b, s32 c) {
    if (IsEnd(p)) {
        p->next = gait;
    }
    p->unk_240 = Mul(p->body->size, k);
    p->unk_244 = b;
    p->unk_24c = c;
    p->unk_250 = p->unk_240;
    p->unk_254 = p->unk_244;
    p->unk_258 = p->unk_24c;
}

static inline BOOL IsWalking(Obj *p) {
    return p->gait >= 17 && p->gait <= 22;
}

static inline void CallGait(Obj *p) {
    if (p->gait >= 17 && p->gait <= 22) {
        p->next = p->gait;
        data_02137814[p->gait - 17](p);
    }
}

static inline Obj *GetSlot(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return data_0214a674->slots[i];
}

static inline u16 Rand4(u32 *seed) {
    u32 v = *seed * 0x10dcd + 1;
    *seed = v;
    return (v << 16) >> 30;
}

s32 func_02040934(Obj *p, u32 flags) {
    s32 r[3];
    s32 dx;
    s32 dz;
    s32 dist;
    BOOL walking = FALSE;

    r[1] = 0;
    r[2] = 0;
    if (p->gait >= 17 && p->gait <= 22) {
        walking = TRUE;
    }
    dx   = p->goal.x - p->pos.x;
    dz   = p->goal.z - p->pos.z;
    dist = Mul(dx, dx) + Mul(dz, dz);
    switch (p->mode) {
        case 0:
            func_02042430(p, p->unk_278, &r[0], &r[1], &r[2]);
            if (dist > p->body->size * 2) {
                p->mode   = 1;
                p->unk_ba = 5;
                CallGait(p);
            } else if (p->unk_bb <= 1) {
                if (walking) {
                    p->next = 0;
                } else {
                    p->next = p->gait;
                }
            } else {
                p->next = p->unk_bb + 0x25f;
            }
            break;
        case 1:
            func_02041f38(p, &r[0], &r[1], &r[2], dx, dz, dist, flags);
            if (walking) {
                s32 idx  = *data_021554b0 == 3 ? 6 : p->kind;
                s32 size = p->body->size;
                if (dist < Mul(data_0213785c[idx], size)) {
                    SetGait(p, 17, 86, 0x111, 0xb36);
                } else if (dist < Mul(data_02137878[idx], size)) {
                    if (p->gait == 17) {
                        SetGait(p, 17, 86, 0x111, 0xb36);
                    } else {
                        SetGait(p, 18, 109, 448, 3280);
                    }
                } else if (dist < Mul(data_02137894[idx], size)) {
                    switch (p->gait) {
                        case 17:
                            SetGait(p, 17, 86, 0x111, 0xb36);
                            break;
                        case 18:
                            SetGait(p, 18, 109, 448, 3280);
                            break;
                        default:
                            SetGait(p, 19, 186, 384, 3280);
                            break;
                    }
                } else {
                    CallGait(p);
                }
            }
            if (dist < p->body->size) {
                p->mode   = 0;
                p->unk_ba = 5;
                if (walking) {
                    p->next    = 0;
                    p->unk_240 = 0;
                    p->unk_244 = 0x111;
                    p->unk_24c = 0x99c;
                }
            } else if ((flags & 0x80) && walking) {
                s32 n  = func_0203be88(p);
                Obj *q = GetSlot(n);
                if (q != NULL) {
                    Vec3 v = q->pos;
                    if (Mul(v.x - p->pos.x, p->dir.x) + Mul(v.z - p->pos.z, p->dir.z) >= 0) {
                        if (Rand4(&data_0214a674->seed) != 0) {
                            func_02042884(p, &v, n);
                        } else {
                            switch (data_0214a674->unk_04) {
                                case 0:
                                    func_0205ea20(p, q, 0);
                                    break;
                                case 2:
                                    func_0205ea20(p, q, 10);
                                    break;
                            }
                        }
                    }
                }
            }
            break;
    }
    if (flags & 0x100) {
        Approach(p, r[0], 3);
    }
    return dist;
}
