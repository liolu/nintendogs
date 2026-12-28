/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_021616a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s16 fx16;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    VecFx32 pos;            /* 0x00 */
    u8 pad0c[0x24 - 0x0c];
    u32 flag;               /* 0x24 */
    u8 pad28[0x44 - 0x28];
} Cell;

typedef struct {
    s16 start;              /* 0x00 */
    s16 n;                  /* 0x02 */
    u8 pad04[0x24 - 0x04];
} Path;

typedef struct {
    u8 unk_00[0x18];
    Path *paths;            /* 0x18 */
    Cell *cells;            /* 0x1c */
} Mgr;

typedef struct {
    u8 unk_00[0x2c];
    s32 id;                 /* 0x2c */
    void *list;             /* 0x30 */
    s32 dir;                /* 0x34 */
} Ctl;

typedef struct {
    u8 unk_00[4];
    u16 angle;              /* 0x04 */
    u8 unk_06[2];
    VecFx32 pos;            /* 0x08 */
    u8 pad14[0x20 - 0x14];
    s32 path;               /* 0x20 */
} Rec;

typedef struct {
    u32 seed;               /* 0x00 */
    u8 pad04[0x2c - 0x04];
    s16 count;              /* 0x2c */
    s16 mode;               /* 0x2e */
    u8 pad30[0x74 - 0x30];
    VecFx32 target;         /* 0x74 */
} Rng;

typedef struct {
    u8 unk_00[0x30];
    VecFx32 pos;            /* 0x30 */
} Ani;

typedef struct {
    u8 unk_00[0x1c];
    Ani *ani;               /* 0x1c */
    u8 pad20[0x84 - 0x20];
    u16 flags;              /* 0x84 */
} Flg;

typedef struct {
    u8 unk_00[0x97];
    u8 b97;                 /* 0x097 */
    u8 pad098[0xfc - 0x98];
    u16 ufc;                /* 0x0fc */
    u8 pad0fe[0x148 - 0xfe];
    s16 s148;               /* 0x148 */
    u8 pad14a[0x26c - 0x14a];
    VecFx32 v26c;           /* 0x26c */
    VecFx32 v278;           /* 0x278 */
    u8 pad284[0x2a0 - 0x284];
    VecFx32 v2a0;           /* 0x2a0 */
    u8 pad2ac[0x2b8 - 0x2ac];
    VecFx32 v2b8;           /* 0x2b8 */
    u8 pad2c4[0x3b4 - 0x2c4];
    VecFx32 v3b4;           /* 0x3b4 */
    u8 pad3c0[0x464 - 0x3c0];
    s32 c464;               /* 0x464 */
    s32 c468;               /* 0x468 */
    s32 state;              /* 0x46c */
    u32 mask;               /* 0x470 */
    s32 last;               /* 0x474 */
} Obj;

extern Mgr *data_02151e7c;
extern void *data_02151e80;
extern Rng *data_02151e84;
extern Flg *data_0215ca54;
extern const fx16 data_02128a8c[];

extern s32 func_02022f1c(Obj *o, s32 a);
extern Ctl *func_02031578(Obj *o);
extern Rec *func_02007568(void *list, s16 id);
extern void func_0203999c(Obj *o, s32 a, s32 b);
extern void func_020217c8(Obj *o);
extern fx32 func_020231f4(Obj *o);
extern s32 func_02033904(Obj *o, s32 a);
extern s32 func_02032008(Obj *o, s32 a, s32 b);
extern BOOL func_02006350(VecFx32 *a, VecFx32 *b, fx16 s, fx16 c, fx32 w, fx32 d);
extern void func_02021cf4(Obj *o);
extern BOOL func_020ac0fc(void *w, Cell *c, fx32 r);
extern BOOL func_020065a0(VecFx32 *a, VecFx32 *b, VecFx32 *c, VecFx32 *d);
extern void func_02063658(VecFx32 *a, VecFx32 *b, VecFx32 *out);
extern void func_02022eb8(Obj *o, s32 a, s32 b);
extern void func_020245d4(Obj *o);
extern u32 func_ov006_021636d0(Obj *o, Ctl *c, s32 a, s32 b);
extern void func_ov006_02164244(Obj *o);
extern void func_02032520(Obj *o, s32 a);
extern void func_020331f8(Obj *o, s32 a);
extern void func_021096e0(s32 a);

static inline fx16 FX_SinIdx(int idx) {
    return data_02128a8c[(idx >> 4) * 2];
}

static inline fx16 FX_CosIdx(int idx) {
    return data_02128a8c[(idx >> 4) * 2 + 1];
}

static inline u16 Rand(u16 max) {
    u32 s               = data_02151e84->seed * 0x10dcd + 1;
    data_02151e84->seed = s;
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
        c = &data_02151e7c->cells[(s16) (path->start + idx)];
    } else if (ctl->dir == 1) {
        c = &data_02151e7c->cells[(s16) (path->start + path->n - 1 - idx)];
    }
    return c;
}

void func_ov006_0215f748(Obj *o) {
    BOOL done;
    BOOL lost;
    s32 dist;
    Ctl *ctl;
    Rec *rec;
    Path *path;
    BOOL ok;

    done = FALSE;
    lost = done;
    dist = func_02022f1c(o, 3);
    ctl  = func_02031578(o);
    if (ctl != NULL) {
        rec = func_02007568(ctl->list, ctl->id);
        if (rec != NULL) {
            path = &data_02151e7c->paths[(s16) rec->path];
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
                    fx32 spd = func_020231f4(o);
                    if (func_02032008(o, 0x100, func_02033904(o, func_02022f1c(o, 3))) <
                        ((fx32) (((fx64) (spd) * (0x1000) + 0x800) >> 12))) {
                        o->c464++;
                        if (o->c464 >= path->n) {
                            done = TRUE;
                        }
                    }
                }
                if (o->c464 >= 3 && o->c464 < path->n - 3) {
                    VecFx32 tgt = data_02151e84->target;
                    if ((data_0215ca54->flags & 1) &&
                        !func_02006350(&tgt, &rec->pos, FX_SinIdx(rec->angle), FX_CosIdx(rec->angle), 0xa000, 0x32000)) {
                        o->state = 1;
                    } else if (Rand(100) == 0 &&
                               ((dist < 5000 && dist + 4000 < Rand(10000)) || (dist >= 5000 && dist + 45000 < Rand(50000)))) {
                        func_0203999c(o, 0, 8);
                        func_02021cf4(o);
                        o->state = 2;
                    }
                }
                break;
            }
            case 1: {
                s32 anim;
                switch (o->s148) {
                    case 17:
                        anim = 0x120;
                        break;
                    default:
                        o->s148 = 18;
                        anim    = 0x140;
                        break;
                }
                if (data_0215ca54->flags & 1) {
                    o->v26c = data_02151e84->target;
                }
                o->v3b4 = o->v26c;
                o->v278 = o->v3b4;
                func_02032520(o, anim);
                if (dist < 500) {
                    func_020331f8(o, 0);
                } else {
                    func_020331f8(o, 1);
                }
                if (o->ufc > 100) {
                    if (!func_02006350(&o->v2a0, &rec->pos, FX_SinIdx(rec->angle), FX_CosIdx(rec->angle), 0xf000, 0x32000)) {
                        lost = TRUE;
                    }
                }
                if (!(data_0215ca54->flags & 1)) {
                    o->c468++;
                    if (o->c468 > 100) {
                        o->v3b4 = data_0215ca54->ani->pos;
                    }
                    if (o->c468 > 200) {
                        func_0203999c(o, 1, 6);
                        o->b97 = 2;
                    }
                } else {
                    func_0203999c(o, 1, 0);
                    o->b97  = 0;
                    o->c468 = 0;
                }
                break;
            }
            case 2:
                o->v3b4 = data_0215ca54->ani->pos;
                o->c468++;
                if (o->c468 > 200) {
                    o->state = 1;
                } else if (o->c468 > 60) {
                    s16 i;
                    for (i = o->c464 + 1; i < path->n; i++) {
                        if (func_020ac0fc(data_02151e80, GetCell(ctl, path, i), 0x24000)) {
                            func_0203999c(o, 0, 17);
                            func_020217c8(o);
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
            func_02063658(&o->v2a0, &o->v2b8, &dv);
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
                        if (func_020065a0(&a, &b, &o->v2a0, &dv)) {
                            u32 bit = 1 << i;
                            if ((s32) o->mask > (s32) bit || (o->mask & bit) || ((i & 1) ? -side : side) > 0) {
                                o->mask |= 1 << path->n;
                            }
                            o->mask |= bit;
                            o->last = i;
                            func_02022eb8(o, 3, 15);
                        }
                    }
                }
            }
        }
    }
    func_020245d4(o);
    if (!done && !lost) {
        return;
    }
    switch (func_ov006_021636d0(o, ctl, 1, 1)) {
        case 0:
            break;
        case 1:
            if (o->mask == 0x124924) {
                data_02151e84->mode = 7;
                {
                    Rng *r = data_02151e84;
                    r->count++;
                    if (r->count >= 5) {
                        func_021096e0(3);
                    } else {
                        func_021096e0(2);
                    }
                }
            } else {
                data_02151e84->mode  = 8;
                data_02151e84->count = 0;
                func_021096e0(1);
            }
            break;
        case 2:
            data_02151e84->mode  = 8;
            data_02151e84->count = 0;
            func_021096e0(1);
            break;
        case 3:
            break;
        case 4:
            data_02151e84->mode  = 9;
            data_02151e84->count = 0;
            func_021096e0(1);
            break;
    }
    func_ov006_021636d0(o, ctl, 0, 0);
    func_ov006_02164244(o);
}
