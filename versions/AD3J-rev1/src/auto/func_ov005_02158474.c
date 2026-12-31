/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_0215c848 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s16 fx16;
typedef s64 fx64;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;

typedef struct {
    VecFx32 pos;
    u8 pad_c[0x18];
    u32 flag;
    u8 pad_28[0x1c];
} Cell;

typedef struct {
    s16 start;
    s16 n;
    u8 pad_4[0x20];
} Path;

typedef struct {
    u8 pad_0[0x18];
    Path *paths;
    Cell *cells;
} Mgr;

typedef struct {
    u8 pad_0[0x2c];
    s32 id;
    void *list;
    s32 dir;
} Ctl;

typedef struct {
    u8 pad_0[0x4];
    u16 angle;
    u8 pad_6[0x2];
    VecFx32 pos;
    u8 pad_14[0xc];
    s32 path;
} Rec;

typedef struct {
    u32 seed;
    u8 pad_4[0x28];
    s16 count;
    s16 mode;
    u8 pad_30[0x40];
    VecFx32 target;
} Rng;

typedef struct {
    u8 pad_0[0x30];
    VecFx32 pos;
} Ani;

typedef struct {
    u8 pad_0[0x1c];
    Ani *ani;
    u8 pad_20[0x64];
    u16 flags;
    u8 pad_86[0x2];
} Flg;

typedef struct {
    u8 pad_0[0x97];
    u8 b97;
    u8 pad_98[0x18];
    u8 unk_b0;
    u8 pad_b1[0x4b];
    s16 unk_fc;
    u8 pad_fe[0xc];
    u16 ufc;
    u8 pad_10c[0x3c];
    s16 s148;
    u8 pad_14a[0xb2];
    s16 unk_1fc;
    u8 pad_1fe[0x6e];
    VecFx32 v26c;
    VecFx32 v278;
    u8 pad_284[0xc];
    VecFx32 unk_290;
    u8 pad_29c[0x4];
    VecFx32 v2a0;
    u8 pad_2ac[0xc];
    VecFx32 v2b8;
    VecFx32 unk_2c4;
    u8 pad_2d0[0xc];
    VecFx32 unk_2dc;
    u8 pad_2e8[0xf0];
    VecFx32 v3b4;
    u8 pad_3e4[0xa4];
    s32 c464;
    s32 c468;
    s32 state;
    u32 mask;
    s32 last;
} Obj;

extern Mgr *data_0214b47c;
extern void *data_0214b480;
extern Rng *data_0214b484;
extern Flg *data_02153720;
extern const fx16 data_02124ad8[];

extern s32 func_02027e14(Obj *o, s32 a);
extern Ctl *func_02035fd0(Obj *o);
extern Rec *func_0200c3ec(void *list, s16 id);
extern void func_0203e280(Obj *o, s32 a, s32 b);
extern void func_020266a0(Obj *o);
extern fx32 func_020280ec(Obj *o);
extern s32 func_020382e4(Obj *o, s32 a);
extern s32 func_02036a60(Obj *o, s32 a, s32 b);
extern BOOL func_0200b1d4(VecFx32 *a, VecFx32 *b, fx16 s, fx16 c, fx32 w, fx32 d);
extern void func_02026bcc(Obj *o);
extern BOOL func_02092df4(void *w, Cell *c, fx32 r);
extern BOOL func_0200b424(VecFx32 *a, VecFx32 *b, VecFx32 *c, VecFx32 *d);
extern void func_02069634(VecFx32 *a, VecFx32 *b, VecFx32 *out);
extern void func_02027db0(Obj *o, s32 a, s32 b);
extern void func_02029204(Obj *o);
extern u32 func_ov005_0215c3f4(Obj *o, Ctl *c, s32 a, s32 b);
extern void func_ov005_0215cf60(Obj *o);
extern void func_02036fbc(Obj *o, s32 a);
extern void func_02037be8(Obj *o, s32 a);
extern void func_020af298(s32 a);

static inline fx16 FX_SinIdx(int idx) {
    return data_02124ad8[(idx >> 4) * 2];
}

static inline fx16 FX_CosIdx(int idx) {
    return data_02124ad8[(idx >> 4) * 2 + 1];
}

static inline u16 Rand(u16 max) {
    u32 s               = data_0214b484->seed * 0x10dcd + 1;
    data_0214b484->seed = s;
    return (u16) (((u16) s * (u32) max) >> 16);
}

static inline Cell *GetCell(Ctl *ctl, const Path *path, s16 idx) {
    Cell *c;
    if (idx < 0) {
        idx = 0;
    }
    if (idx >= path->n) {
        idx = path->n - 1;
    }
    if (ctl->dir == 0) {
        c = &data_0214b47c->cells[(s16) (path->start + idx)];
    } else if (ctl->dir == 1) {
        c = &data_0214b47c->cells[(s16) (path->start + path->n - 1 - idx)];
    }
    return c;
}

void func_ov005_02158474(Obj *o) {
    BOOL done;
    BOOL lost;
    s32 dist;
    Ctl *ctl;
    Rec *rec;
    Path *path;
    BOOL ok;

    done = FALSE;
    lost = done;
    dist = func_02027e14(o, 3);
    ctl  = func_02035fd0(o);
    if (ctl != NULL) {
        rec = func_0200c3ec(ctl->list, ctl->id);
        if (rec != NULL) {
            path = &data_0214b47c->paths[(s16) rec->path];
            if (path != NULL) {
                ok = TRUE;
                goto check;
            }
        }
    }
    ok = FALSE;
check:
    if (ok) {
        if (dist < 1000) {
            o->state = 1;
        }
        switch (o->state) {
            case 0: {
                Cell *c0;
                Cell *c1;
                Cell *c2;
                c0      = GetCell(ctl, path, o->c464);
                c1      = GetCell(ctl, path, o->c464 + 1);
                c2      = GetCell(ctl, path, ((const Path *) path)->n - 1);
                o->v3b4 = c2->pos;
                o->v26c = c0->pos;
                o->v278 = c1->pos;
                {
                    fx32 spd = func_020280ec(o);
                    if (func_02036a60(o, 0x100, func_020382e4(o, func_02027e14(o, 3))) <
                        ((fx32) (((fx64) (spd) * (0x1000) + 0x800) >> 12))) {
                        o->c464++;
                        if (o->c464 >= path->n) {
                            done = TRUE;
                        }
                    }
                }
                if (o->c464 >= 3 && o->c464 < path->n - 3) {
                    VecFx32 tgt = data_0214b484->target;
                    if ((data_02153720->flags & 1) &&
                        !func_0200b1d4(&tgt, &rec->pos, FX_SinIdx(rec->angle), FX_CosIdx(rec->angle), 0xa000, 0x32000)) {
                        o->state = 1;
                    } else if (Rand(100) == 0 &&
                               ((dist < 5000 && dist + 4000 < Rand(10000)) || (dist >= 5000 && dist + 45000 < Rand(50000)))) {
                        func_0203e280(o, 0, 8);
                        func_02026bcc(o);
                        o->state = 2;
                    }
                }
                break;
            }
            case 1: {
                s32 anim;
                switch (o->unk_fc) {
                    case 17:
                        anim = 0x120;
                        break;
                    default:
                        o->unk_fc = 18;
                        anim      = 0x140;
                        break;
                }
                if (data_02153720->flags & 1) {
                    o->v26c = data_0214b484->target;
                }
                o->v3b4 = o->v26c;
                o->v278 = o->v3b4;
                func_02036fbc(o, anim);
                if (dist < 500) {
                    func_02037be8(o, 0);
                } else {
                    func_02037be8(o, 1);
                }
                if (o->ufc > 100) {
                    if (!func_0200b1d4(&o->v2a0, &rec->pos, FX_SinIdx(rec->angle), FX_CosIdx(rec->angle), 0xf000, 0x32000)) {
                        lost = TRUE;
                    }
                }
                if (!(data_02153720->flags & 1)) {
                    o->c468++;
                    if (o->c468 > 100) {
                        o->v3b4 = data_02153720->ani->pos;
                    }
                    if (o->c468 > 200) {
                        func_0203e280(o, 1, 6);
                        o->unk_b0 = 2;
                    }
                } else {
                    func_0203e280(o, 1, 0);
                    o->unk_b0 = 0;
                    o->c468   = 0;
                }
                break;
            }
            case 2:
                o->v3b4 = data_02153720->ani->pos;
                o->c468++;
                if (o->c468 > 200) {
                    o->state = 1;
                } else if (o->c468 > 60) {
                    s16 i;
                    for (i = o->c464 + 1; i < path->n; i++) {
                        if (func_02092df4(data_0214b480, GetCell(ctl, path, i), 0x24000)) {
                            func_0203e280(o, 0, 17);
                            func_020266a0(o);
                            o->state = 0;
                            break;
                        }
                    }
                }
                break;
        }
        {
            s16 i;
            s32 s3 = FX_SinIdx(rec->angle) * 3;
            s32 c3 = FX_CosIdx(rec->angle) * 3;
            fx32 side;
            VecFx32 dv;
            if (ctl->dir) {
                side = -(((fx32) (((fx64) (-c3) * (o->v2b8.x) + 0x800) >> 12)) +
                         ((fx32) (((fx64) (s3) * (o->v2b8.z) + 0x800) >> 12)));
            } else {
                side = ((fx32) (((fx64) (-c3) * (o->v2b8.x) + 0x800) >> 12)) +
                       ((fx32) (((fx64) (s3) * (o->v2b8.z) + 0x800) >> 12));
            }
            func_02069634(&o->v2a0, &o->v2b8, &dv);
            for (i = 0; i < path->n; i++) {
                if (i != o->last) {
                    Cell *c = GetCell(ctl, path, i);
                    if (c->flag) {
                        VecFx32 a;
                        VecFx32 b;
                        b = c->pos;
                        a = b;
                        b.x -= s3;
                        b.z -= c3;
                        a.x += s3;
                        a.z += c3;
                        if (func_0200b424(&a, &b, &o->v2a0, &dv)) {
                            u32 bit = 1 << i;
                            if ((s32) o->mask > (s32) bit || (o->mask & bit) || ((i & 1) ? -side : side) > 0) {
                                o->mask |= 1 << path->n;
                            }
                            o->mask |= bit;
                            o->last = i;
                            func_02027db0(o, 3, 15);
                        }
                    }
                }
            }
        }
    }
    func_02029204(o);
    if (!done && !lost) {
        return;
    }
    switch (func_ov005_0215c3f4(o, ctl, 1, 1)) {
        case 0:
            break;
        case 1:
            if (o->mask == 0x124924) {
                data_0214b484->mode = 7;
                {
                    Rng *r = data_0214b484;
                    r->count++;
                    if (r->count >= 5) {
                        func_020af298(3);
                    } else {
                        func_020af298(2);
                    }
                }
            } else {
                data_0214b484->mode  = 8;
                data_0214b484->count = 0;
                func_020af298(1);
            }
            break;
        case 2:
            data_0214b484->mode  = 8;
            data_0214b484->count = 0;
            func_020af298(1);
            break;
        case 3:
            break;
        case 4:
            data_0214b484->mode  = 9;
            data_0214b484->count = 0;
            func_020af298(1);
            break;
    }
    func_ov005_0215c3f4(o, ctl, 0, 0);
    func_ov005_0215cf60(o);
}
