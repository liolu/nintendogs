/* compiler: 1.2/base */
/* func_ov005_02162314 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    u8 unk_00[0x30];
    VecFx32 pos;     /* 0x30 */
    VecFx32 dir;     /* 0x3c */
} Target;

typedef struct {
    s32 f0;          /* 0x00 */
    VecFx32 pos;     /* 0x04 */
    VecFx32 vel;     /* 0x10 */
    s32 f1c;         /* 0x1c */
    s32 f20;         /* 0x20 */
    s32 f24;         /* 0x24 */
    u8 pad28[4];
    Target *target;  /* 0x2c */
} Work;

typedef struct {
    u8 unk_00[0x2c];
    Work *work;      /* 0x2c */
} Obj;

extern void *func_01ffda04(s16 i);
extern fx32 func_020280f8(void *dog);
extern void func_02027630(void *dog, VecFx32 *v);
extern void func_0202761c(void *dog, VecFx32 *v);
extern void func_020275e0(void *dog, VecFx32 *v);
extern void func_020275a4(void *dog, VecFx32 *v);
extern void func_02027518(void *dog, VecFx32 *v);
extern void func_02069634(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern fx32 func_020695f0(const VecFx32 *a, const VecFx32 *b);
extern void func_01ff832c(fx32 a, const VecFx32 *v1, const VecFx32 *v2, VecFx32 *dst);
extern fx32 func_02069430(const VecFx32 *v);
extern void func_020692f0(const VecFx32 *src, VecFx32 *dst);
extern void func_02069668(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern fx32 func_0206902c(fx32 x);
extern void func_020ef8bc(s32 a, fx32 b);

static inline void VEC_Set(VecFx32 *a, fx32 x, fx32 y, fx32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}

void func_ov005_0215df30(Obj *o) {
    Work *w;
    void *dog;
    s16 i;
    BOOL hit;

    w   = o->work;
    dog = NULL;
    for (i = 0; i < 3; i++) {
        if (func_01ffda04(i) != NULL) {
            dog = func_01ffda04(i);
        }
    }
    if (dog == NULL) {
        return;
    }
    hit = FALSE;
    {
        s16 c;
        VecFx32 pos;
        VecFx32 v;
        VecFx32 acc = {0, 0, 0};
        VecFx32 q;
        VecFx32 p;
        VecFx32 d;
        VecFx32 u;
        VecFx32 dir;
        VecFx32 n;
        VecFx32 m;
        VecFx32 s;
        fx32 dx;
        fx32 dz;
        fx32 range;
        fx32 dot;
        fx32 mag;
        func_02027630(dog, &pos);
        dx = pos.x - w->target->pos.x;
        if (dx <= 0) {
            dx = -dx;
        }
        if (dx > 0xa000) {
            return;
        }
        dz = pos.z - w->target->pos.z;
        if (dz <= 0) {
            dz = -dz;
        }
        if (dz > 0xa000) {
            return;
        }
        for (c = 0; c < 3; c++) {
            switch (c) {
                case 0:
                    range = ((fx32) (((fx64) (func_020280f8(dog)) * (0xb33) + 0x800) >> 12));
                    func_0202761c(dog, &v);
                    break;
                case 1:
                    range = ((fx32) (((fx64) (func_020280f8(dog)) * (0xccd) + 0x800) >> 12));
                    func_020275e0(dog, &v);
                    break;
                case 2:
                    range = ((fx32) (((fx64) (func_020280f8(dog)) * (0xccd) + 0x800) >> 12));
                    func_020275a4(dog, &v);
                    break;
            }
            {
                VecFx32 *src = &w->target->dir;
                VEC_Set(&dir, src->x, src->y, src->z);
            }
            p = w->target->pos;
            func_02069634(&v, &p, &d);
            dot = func_020695f0(&d, &dir);
            func_01ff832c(dot, &dir, &p, &q);
            func_02069634(&v, &q, &u);
            mag = func_02069430(&u);
            if (mag < range && dot > -0x4000 && dot < 0x4000) {
                hit = TRUE;
                if (mag > 41) {
                    func_020692f0(&u, &n);
                    func_01ff832c(-range, &n, &u, &m);
                    func_02069668(&acc, &m, &acc);
                }
            }
        }
        if (!hit) {
            return;
        }
        func_02027518(dog, &s);
        func_02069668(&w->pos, &acc, &w->pos);
        w->vel.x = s.x >> 1;
        w->vel.y = s.y >> 1;
        w->vel.z = s.z >> 1;
        func_01ff832c(0x800, &acc, &w->vel, &w->vel);
        w->f1c = 1;
        w->f0  = 1;
        w->f24 = 300;
        if (w->f20 == 0) {
            func_020ef8bc(14, func_0206902c(((fx32) (((fx64) (w->vel.z) * (w->vel.z) + 0x800) >> 12)) +
                                            (((fx32) (((fx64) (w->vel.x) * (w->vel.x) + 0x800) >> 12)) +
                                             ((fx32) (((fx64) (w->vel.y) * (w->vel.y) + 0x800) >> 12)))));
            w->f20 = 1;
        }
    }
}
