/* compiler: 1.2/base */
/* func_020e8ae4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    u8 unk_00[0x54];
    s32 f54;            /* 0x54 */
} Eff;

typedef struct {
    u8 unk_00[0xc];
    fx32 fc;            /* 0x0c */
    u8 unk_10[0xc];
    Eff *eff;           /* 0x1c */
} Work;

typedef struct Dog {
    u8 unk_00[0x88];
    s16 f88;            /* 0x88 */
    u8 unk_8a[0x12];
    s16 f9c;            /* 0x9c */
    u8 unk_9e[0xa];
    s32 fa8;            /* 0xa8 */
    u8 unk_ac[4];
    VecFx32 fb0;        /* 0xb0 */
    VecFx32 pos;        /* 0xbc */
    u8 padc8[0x190 - 0xc8];
    u8 f190[0x214 - 0x190];
    Work *work;         /* 0x214 */
} Dog;

typedef struct {
    u32 seed;           /* 0x00 */
    Dog *dog;           /* 0x04 */
    u8 unk_08[0x18];
    s16 count;          /* 0x20 */
} Game;

typedef struct {
    u8 unk_00[0x30];
    VecFx32 v30;        /* 0x30 */
    u8 pad3c[0xc];
    VecFx32 v48;        /* 0x48 */
} Cam;

typedef struct {
    u8 unk_00[0x1c];
    Cam *cam;           /* 0x1c */
    u8 unk_20[0x64];
    u16 flags;          /* 0x84 */
} Sys;

typedef struct {
    u8 unk_00[0x4c];
    fx32 m[3][3];       /* 0x4c */
} CamMtx;

extern Game *data_021577c0;
extern Sys *data_0215b894;
extern s32 *data_0215ba70;
extern CamMtx data_02153368;

extern s32 func_02044d10(s32 a);
extern void func_02093418(Dog *a, VecFx32 *b, s32 c);
extern void func_020c8228(s32 a, VecFx32 *b, VecFx32 *c);
extern void func_0211442c(void *a, s32 b);
extern void func_020fb3f8(Dog *a);
extern void func_02081898(s32 a, Eff *b);
extern void func_01ff832c(fx32 a, const VecFx32 *b, const VecFx32 *c, VecFx32 *d);
extern Eff *func_020819c0(s32 a, s32 b, VecFx32 *c);
extern void func_020685f8(const VecFx32 *a, const VecFx32 *b, VecFx32 *c);
extern void func_020684c8(const VecFx32 *a, const VecFx32 *b, VecFx32 *c);
extern s32 func_0209af20(Dog *a);

static inline s32 GetHeap(void) {
    return (data_0215ba70 != NULL) ? *data_0215ba70 : 0;
}

static inline u32 Rand(void) {
    u32 s               = data_021577c0->seed * 0x10dcd + 1;
    data_021577c0->seed = s;
    return s;
}

static inline u16 RandM(u16 mask) {
    u32 s               = data_021577c0->seed * 0x10dcd + 1;
    data_021577c0->seed = s;
    return (u16) (s & mask);
}

static inline void VEC_Set(VecFx32 *v, fx32 x, fx32 y, fx32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline Dog *GetDog(void) {
    if (data_021577c0->count <= 0) {
        return NULL;
    }
    return data_021577c0->dog;
}

s32 func_020faf08(Dog *p) {
    VecFx32 v0;
    VecFx32 dir;
    VecFx32 right;
    VecFx32 cpos;
    VecFx32 d;
    VecFx32 cr;
    VecFx32 dir0;
    s32 r;
    Work *w;
    VecFx32 *tp;
    s16 r2;
    fx32 a;
    fx32 k;

    r = func_02044d10(p->f9c);
    w = p->work;
    if (r == 0) {
        return r;
    }
    if (p->f88 == 0) {
        func_02093418(p, &v0, 0x4010);
        func_020c8228(r, &p->pos, &v0);
        if (data_0215b894->flags & 2) {
            func_0211442c(p->f190, 5);
        }
        func_020fb3f8(p);
        p->fa8 = 0;
        return 0;
    }
    tp = &GetDog()->pos;
    if (w->eff != NULL) {
        func_02081898(GetHeap(), w->eff);
        w->eff = NULL;
    }
    dir = data_0215b894->cam->v48;
    func_01ff832c(0x4cd, &dir, tp, &p->pos);
    p->pos.y += 0xee2;
    w->eff = func_020819c0(GetHeap(), 14, &p->pos);
    if (w->eff == NULL) {
        return (s32) w->eff;
    }
    w->fc       = ((s32) (((s64) ((s16) RandM(0xfff)) * (0x800) + 0x800) >> 12)) + 0xccd;
    w->eff->f54 = (s16) w->fc;
    r2          = (s16) RandM(0xfff);
    a           = ((s32) (((s64) ((s16) RandM(0xfff)) * (0x290) + 0x800) >> 12)) - 0x148;
    cpos        = data_0215b894->cam->v30;
    func_020685f8(&p->pos, &cpos, &d);
    d.y    = 0;
    dir0   = dir;
    dir0.y = d.y;
    func_020684c8(&dir0, &d, &cr);
    a -= cr.y >> 4;
    k        = ((s32) (((s64) r2 * (0x333) + 0x800) >> 12)) + 0x333;
    p->fb0.x = ((s32) (((s64) (dir.x) * (k) + 0x800) >> 12));
    p->fb0.y = ((s32) (((s64) (dir.y) * (k) + 0x800) >> 12));
    p->fb0.z = ((s32) (((s64) (dir.z) * (k) + 0x800) >> 12));
    VEC_Set(&right, data_02153368.m[0][0], data_02153368.m[1][0], data_02153368.m[2][0]);
    func_01ff832c(a, &right, &p->fb0, &p->fb0);
    {
        s32 k2   = ((s32) (((s64) ((s16) RandM(0xfff)) * (0xcd) + 0x800) >> 12));
        p->fb0.y = k2 + ((s32) (((s64) (p->pos.y - 0x6000) * (0x19a) + 0x800) >> 12));
    }
    return func_0209af20(p);
}
