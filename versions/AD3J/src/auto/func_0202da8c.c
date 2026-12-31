/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202da9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;

typedef struct {
    u8 pad_0[0x8];
    fx32 mass;
} Param;

typedef struct {
    u8 pad_0[0x9e];
    u8 unk_9e;
    u8 pad_9f[0x10];
    s8 group;
    u8 flags;
    u8 pad_b1[0x6];
    u8 unk_b7;
    u8 pad_b8[0x4];
    s8 unk_bc;
    u8 pad_bd[0x3];
    u8 unk_c0;
    u8 pad_c1[0x27];
    s16 unk_e8;
    s16 unk_ea;
    u8 pad_ec[0x178];
    s32 unk_264;
    u8 pad_268[0x38];
    VecFx32 pos;
    VecFx32 prev;
    VecFx32 vel;
    u8 pad_2c4[0xc];
    VecFx32 center;
    u8 pad_2dc[0xb4];
    VecFx32 unk_390;
    u8 pad_39c[0x18];
    VecFx32 unk_3b4;
    u8 pad_3c0[0xc4];
    s32 unk_484;
    u8 pad_488[0x20];
    s32 unk_4a8;
    u8 pad_4ac[0x46c];
    fx32 floor;
    fx32 radius;
    u32 unk_920;
    u32 hit;
    u8 pad_928[0x8];
    fx32 unk_930;
    fx32 unk_934;
    u8 pad_938[0x4];
    u32 unk_93c;
    VecFx32 push;
    u8 pad_94c[0x98];
    Param *param;
    Param *unk_9e8;
} Dog;

typedef struct {
    u8 pad_0[0x50];
    Dog *dogs[3];
    u8 pad_5c[0x4];
    s32 unk_60;
    s32 unk_64;
} Game;

typedef struct {
    u8 pad_0[0x1a];
    s16 n6;
    u8 pad_1c[0x2];
    s16 n7;
    u8 pad_20[0x2];
    s16 n8;
} Counts;

typedef struct {
    u8 pad_0[0x20];
    Counts *counts;
} Course;

typedef struct {
    u8 pad_0[0xc];
    fx32 ground;
} Env;

typedef struct {
    u8 pad_0[0x4];
    u16 ang;
    u16 unk_06;
    VecFx32 pos;
    fx32 unk_14;
    fx32 unk_18;
    fx32 unk_1c;
    s32 unk_20;
} Obj;

typedef struct {
    u8 pad_0[0x8];
    VecFx32 pos;
    fx32 radius;
} Ball;

typedef struct {
    VecFx32 a;
    VecFx32 b;
} Path;

extern Game *data_0214a674;
extern Course *data_0214a66c;
extern Env *data_021554ac;

extern void *func_02015d64(s32 kind, s32 idx);
extern fx32 func_02098c44(fx32 a);
extern fx32 func_01ff8958(fx32 a, fx32 b);
extern fx32 func_01ff8930(fx32 a);
extern BOOL func_02013f14(VecFx32 *pos, VecFx32 *prev, fx32 r, VecFx32 *out, VecFx32 *center, u16 ang, fx32 h, fx32 w, fx32 d);
extern BOOL func_02014340(VecFx32 *pos, VecFx32 *prev, fx32 r, VecFx32 *out, VecFx32 *center, u16 ang, fx32 h, fx32 w, fx32 d);
extern s32 func_0201385c(VecFx32 *pos, VecFx32 *prev, fx32 r, VecFx32 *out, Path *path, fx32 h, fx32 w, fx32 d, s32 f);
extern Path *func_ov005_0215dce4(s32 a);
extern void func_02099280(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_0209924c(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);

static inline Dog *GetDog(s16 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return data_0214a674->dogs[i];
}

static inline void VEC_Set(VecFx32 *a, fx32 x, fx32 y, fx32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}

void func_0202da8c(void) {
    fx32 y;
    s16 i;
    s16 b;
    s16 k;

    for (i = 0; i < 3; i++) {
        Dog *d = GetDog(i);
        if (d != NULL) {
            d->push.x  = 0;
            d->push.y  = 0;
            d->push.z  = 0;
            d->unk_93c = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        Dog *d1 = GetDog(i);
        if (d1 == NULL) {
            continue;
        }
        for (b = i + 1; b < 3; b++) {
            Dog *d2 = GetDog(b);
            fx32 r;
            fx32 dx;
            fx32 dy;
            fx32 dz;
            fx32 dist2;
            if (d2 == NULL) {
                continue;
            }
            r  = d1->unk_934 + d2->unk_934;
            dx = d2->center.x - d1->center.x;
            if ((dx > 0 ? dx : -dx) >= r) {
                continue;
            }
            dy = d2->center.y - d1->center.y;
            if ((dy > 0 ? dy : -dy) >= r) {
                continue;
            }
            dz = d2->center.z - d1->center.z;
            if ((dz > 0 ? dz : -dz) >= r) {
                continue;
            }
            {
                fx32 len;
                fx32 s;
                fx32 w1;
                fx32 w2;
                fx32 px;
                fx32 pz;
                dist2 = ((fx32) ((((fx64) dz) * (dz) + 0x800) >> 12)) +
                        (((fx32) ((((fx64) dx) * (dx) + 0x800) >> 12)) +
                         ((fx32) (((fx64) (fx32) (dy) * (fx32) (dy) + 0x800) >> 12)));
                if (dist2 == 0 || dist2 >= ((fx32) (((fx64) (fx32) (r) * (fx32) (r) + 0x800) >> 12))) {
                    continue;
                }
                len = func_02098c44(dist2);
                s   = func_01ff8958(r - len, len);
                if (d1->unk_bc == d2->unk_bc) {
                    fx32 inv = func_01ff8930(d1->param->mass + d2->param->mass);
                    w1       = ((fx32) (((fx64) (fx32) (inv) * (fx32) (-d2->param->mass) + 0x800) >> 12));
                    w2       = ((fx32) (((fx64) (fx32) (inv) * (fx32) (d1->param->mass) + 0x800) >> 12));
                } else if (d1->unk_bc < d2->unk_bc) {
                    w1 = -0x1000;
                    w2 = 0;
                } else if (d1->unk_bc > d2->unk_bc) {
                    w1 = 0;
                    w2 = 0x1000;
                } else {
                    w1 = 0;
                    w2 = 0;
                }
                px = ((fx32) ((((fx64) dx) * (s) + 0x800) >> 12));
                d1->push.x += ((fx32) (((fx64) (fx32) (px) * (fx32) (w1) + 0x800) >> 12));
                pz = ((fx32) ((((fx64) dz) * (s) + 0x800) >> 12));
                d1->push.z += ((fx32) (((fx64) (fx32) (pz) * (fx32) (w1) + 0x800) >> 12));
                d2->push.x += ((fx32) (((fx64) (fx32) (px) * (fx32) (w2) + 0x800) >> 12));
                d2->push.z += ((fx32) (((fx64) (fx32) (pz) * (fx32) (w2) + 0x800) >> 12));
                d1->unk_93c |= 1 << b;
                d2->unk_93c |= 1 << i;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        Dog *d = GetDog(i);
        if (d == NULL) {
            continue;
        }
        if (d->unk_c0 & 2) {
            for (k = 0; k < data_0214a66c->counts->n6; k++) {
                Obj *o = func_02015d64(6, k);
                if (o != NULL && o->unk_20 == 1) {
                    if (func_02013f14(&d->pos, &d->prev, d->unk_934, &d->push, &o->pos, o->ang, o->unk_18, o->unk_14,
                                      o->unk_1c)) {
                        d->unk_93c |= 0x20000000;
                    }
                }
            }
        }
        if (d->unk_c0 & 1) {
            VecFx32 p0 = d->pos;
            VecFx32 p1 = d->prev;
            p0.y += d->unk_934;
            p1.y += d->unk_934;
            for (k = 0; k < data_0214a66c->counts->n6; k++) {
                Obj *o = func_02015d64(6, k);
                if (o != NULL && o->unk_20 == 0) {
                    if (func_02014340(&p0, &p1, d->unk_934, &d->push, &o->pos, o->ang, o->unk_18, o->unk_14, o->unk_1c)) {
                        d->unk_93c |= 0x20000000;
                    }
                }
            }
        }
        if (d->unk_c0 & 4) {
            VecFx32 p = d->pos;
            p.y += d->unk_934;
            for (k = 0; k < data_0214a66c->counts->n7; k++) {
                Ball *bl = func_02015d64(7, k);
                if (bl != NULL) {
                    fx32 r  = d->unk_934 + bl->radius;
                    fx32 dx = p.x - bl->pos.x;
                    fx32 dy;
                    fx32 dz;
                    if ((dx > 0 ? dx : -dx) >= r) {
                        continue;
                    }
                    dy = p.y - bl->pos.y;
                    if ((dy > 0 ? dy : -dy) >= r) {
                        continue;
                    }
                    dz = p.z - bl->pos.z;
                    if ((dz > 0 ? dz : -dz) >= r) {
                        continue;
                    }
                    {
                        fx64 X     = dx;
                        fx64 Z     = dz;
                        fx32 dist2 = ((fx32) (((fx64) (fx32) (dz) * (fx32) (dz) + 0x800) >> 12)) +
                                     (((fx32) (((fx64) (fx32) (dx) * (fx32) (dx) + 0x800) >> 12)) +
                                      ((fx32) (((fx64) (fx32) (dy) * (fx32) (dy) + 0x800) >> 12)));
                        fx32 len;
                        fx32 s;
                        if (dist2 == 0 || dist2 >= ((fx32) (((fx64) (fx32) (r) * (fx32) (r) + 0x800) >> 12))) {
                            continue;
                        }
                        len = func_02098c44(dist2);
                        s   = func_01ff8958(r - len, len);
                        d->push.x += ((fx32) (((X) * (s) + 0x800) >> 12));
                        d->push.z += ((fx32) (((Z) * (s) + 0x800) >> 12));
                        d->unk_93c |= 0x20000000;
                    }
                }
            }
        }
        if (d->unk_c0 & 8) {
            VecFx32 p0 = d->pos;
            VecFx32 p1 = d->prev;
            p0.y += d->unk_934;
            p1.y += d->unk_934;
            d->unk_4a8 = -1;
            for (k = 0; k < data_0214a66c->counts->n8; k++) {
                Obj *o = func_02015d64(8, k);
                if (o != NULL) {
                    Path *path = func_ov005_0215dce4((s16) o->unk_20);
                    switch (func_0201385c(&p0, &p1, d->unk_934, &d->push, path, o->unk_18, o->unk_14, o->unk_1c,
                                          d->unk_e8 == 0x4eb ? 1 : 0)) {
                        case 1:
                            d->unk_93c |= 0x20000000;
                            d->unk_93c |= 0x40000000;
                            d->unk_93c |= 0x10000000;
                            d->unk_b7  = 3;
                            d->unk_4a8 = (s16) o->unk_20;
                            VEC_Set(&d->unk_3b4, path->b.x, path->b.y, path->b.z);
                            break;
                        case 2:
                            d->unk_93c |= 0x20000000;
                            d->unk_93c |= 0x8000000;
                            d->unk_b7 = 0;
                            break;
                        case 0:
                            d->unk_b7 = 0;
                            break;
                    }
                }
            }
        }
        {
            fx32 x;
            fx32 z;
            fx32 dist2;
            fx32 lim;
            x     = d->pos.x + d->push.x;
            y     = d->pos.y + d->push.y;
            z     = d->pos.z + d->push.z;
            dist2 = ((fx32) ((((fx64) x) * (x) + 0x800) >> 12)) + ((fx32) ((((fx64) z) * (z) + 0x800) >> 12));
            lim   = data_021554ac->ground - ((fx32) ((((fx64) d->param->mass) * (0x14cc) + 0x800) >> 12));
            if (d->unk_c0 & 0x10) {
                if (dist2 > ((fx32) (((fx64) (fx32) (lim) * (fx32) (lim) + 0x800) >> 12))) {
                    fx32 len = func_02098c44(dist2);
                    fx32 s   = func_01ff8958(lim - len, len);
                    d->push.x += ((fx32) ((((fx64) x) * (s) + 0x800) >> 12));
                    d->push.z += ((fx32) ((((fx64) z) * (s) + 0x800) >> 12));
                    d->unk_93c |= 0x80000000;
                }
            }
            if (y <= d->unk_930) {
                d->push.y += d->unk_930 - y;
                d->unk_93c |= 0x40000000;
            }
            if ((d->unk_93c & 0x40000000) && d->unk_264 < 0) {
                d->unk_264 = 0;
            }
            func_02099280(&d->pos, &d->push, &d->pos);
            func_0209924c(&d->pos, &d->prev, &d->vel);
        }
    }
    data_0214a674->unk_60 = 0;
}
