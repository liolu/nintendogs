/* func_020c240c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    u8 unk_00[8];
    fx32 f8;
} Param;

typedef struct {
    fx32 f0;          /* 0x00 */
    fx32 f4;          /* 0x04 */
    u16 f8;           /* 0x08 */
    u16 fa;
    fx32 fc;          /* 0x0c */
    u8 unk_10[4];
    Param *f14;       /* 0x14 */
} Work;

typedef struct {
    u8 unk_00[0x9c];
    s16 f9c;          /* 0x9c */
    u16 unk_9e;
    u16 fa0;          /* 0xa0 */
    u8 unk_a2[0xe];
    VecFx32 fb0;      /* 0xb0 */
    VecFx32 fbc;      /* 0xbc */
    VecFx32 fc8;      /* 0xc8 */
    VecFx32 fd4;      /* 0xd4 */
    VecFx32 fe0;      /* 0xe0 */
    u8 padec[0xc];
    fx32 ff8;         /* 0xf8 */
    VecFx32 ffc;      /* 0xfc */
    VecFx32 f108;     /* 0x108 */
    u8 pad114[0x190 - 0x114];
    u8 f190[0x214 - 0x190];   /* 0x190 */
    Work *f214;       /* 0x214 */
} Obj;

typedef struct {
    u8 unk_00[0x24];
    s32 f24;
} Game;

typedef struct {
    u8 unk_00[0x84];
    u16 f84;
    s16 f86;
    u8 unk_88[0xc];
    s32 f94;
    s32 f98;
} Sys;

extern Game *data_02159b50;
extern Sys *data_02159b2c;
extern fx32 data_02143160;
extern fx32 data_02143184;
extern fx32 data_02143194;
extern fx32 data_02159b64;
extern fx32 data_02143198;
extern fx32 data_021431a8;
extern fx32 data_021431ac;
extern fx32 data_021431a0;
extern fx32 data_021431a4;
extern fx32 data_02159b68;
extern fx32 data_0214319c;
extern fx32 data_021431c0;
extern fx32 data_021431d8;
extern fx32 data_021431dc;
extern fx32 data_021431e0;
extern fx32 data_021431e4;
extern fx32 data_021431e8;

extern void *func_02044d10(s16 a);
extern void func_020c62c8(Obj *p);
extern BOOL func_020a7474(void);
extern void func_020c00c4(void *dog, VecFx32 *pos, VecFx32 *a, VecFx32 *b, VecFx32 *c);
extern fx32 func_020c480c(fx32 a);
extern void func_020bffa4(VecFx32 *a, VecFx32 *b, VecFx32 *c, fx32 t1, fx32 t2, fx32 x, fx32 y, fx32 z, VecFx32 *out);
extern fx32 func_02067ff0(fx32 a);
extern void func_020c45f4(Obj *p, VecFx32 *a, VecFx32 *b, fx32 t1, fx32 t2);
extern fx32 func_0206805c(fx32 a, fx32 b);
extern fx32 func_020683f4(VecFx32 *a);
extern void func_0209d790(void *a, s32 b, fx32 c);
extern void func_02044bc8(void);
extern void func_020be7c0(Obj *p, VecFx32 *a, fx32 b);
extern void func_020ab41c(void *dog, VecFx32 *a, VecFx32 *b);
extern void func_01ff832c(fx32 a, VecFx32 *b, VecFx32 *c, VecFx32 *d);
extern void func_02006aa0(VecFx32 *a, VecFx32 *b);
extern void func_020684c8(VecFx32 *a, VecFx32 *b, VecFx32 *c);
extern s32 func_020d9320(s32 a);
extern void *func_01ffdb08(s32 a);
extern BOOL func_02034278(void *a);
extern s32 func_020c8470(u16 a, fx32 b);
extern void func_020c6388(Obj *p, fx32 r, VecFx32 *a, VecFx32 *b, s32 c, void *onAny, void *onMove, void *onMtx, void *onEnd,
                          void *onEach);
extern void func_020c660c(Obj *p, fx32 r, VecFx32 *a, VecFx32 *b, s32 c, void *onAny, void *onMove, void *onMtx, void *onEnd,
                          void *onEach);
extern void func_020c3070(void);
extern void func_020c2fc0(void);
extern void func_020c2f30(void);
extern void func_020c2e58(void);

static inline void VEC_Set(VecFx32 *a, fx32 x, fx32 y, fx32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}

static inline void UpdateTargetPos(Obj *p, void *dog, VecFx32 *a, VecFx32 *b, VecFx32 *c, fx32 *pt1, fx32 *pt2, fx32 xMin,
                                   fx32 yMin, fx32 zMin, fx32 xMax, fx32 yMax, fx32 zMax) {
    fx32 t1;
    fx32 t2;
    s32 sx;
    s32 sy;
    fx32 dx, dy, dz;

    func_020c00c4(dog, &p->fbc, a, b, c);
    sx = data_02159b2c->f94;
    sy = data_02159b2c->f98;
    t1 = func_020c480c(sx << 12);
    t2 = func_020c480c(sy << 12);
    dx = xMax - xMin;
    dy = yMax - yMin;
    dz = zMax - zMin;
    func_020bffa4(a, b, c, t1, t2, xMin + (fx32) (((fx64) t1 * dx + 0x800) >> 12),
                  yMin + (fx32) (((fx64) t2 * dy + 0x800) >> 12), zMin + (fx32) (((fx64) t2 * dz + 0x800) >> 12), &p->fb0);
    *pt1 = t1;
    *pt2 = t2;
}

/* Per-frame update of a dog's target: tilts its axes while bit 0 of f84 is set, otherwise moves the
   target from the input position and derives the ratios stored in the work struct. */
void func_020c2718(Obj *p) {
    void *dog;
    Work *w;
    fx32 len;
    fx32 t1;
    fx32 t2;
    VecFx32 v44;
    VecFx32 v56;
    VecFx32 v68;
    VecFx32 v80;
    VecFx32 up;
    VecFx32 xAxis;
    VecFx32 zAxis;
    VecFx32 v128;
    VecFx32 ca, cb, cc, da, db, dc;

    dog = func_02044d10(p->f9c);
    w   = p->f214;
    if (data_02159b50->f24 != 0) {
        func_020c62c8(p);
        return;
    }
    if (data_02159b2c->f84 & 1) {
        fx32 t;
        fx32 upy;
        void *o;

        func_020c00c4(dog, &p->fbc, &v44, &v56, &v68);
        func_020be7c0(p, &v80, 0x7000);
        func_020ab41c(dog, &p->fbc, &v80);
        t = func_0206805c((data_02159b2c->f86 << 12) / 127, data_02143160);
        if (t > 0x1000) {
            t = 0x1000;
        }
        if (t < -0x1000) {
            t = -0x1000;
        }
        up.x = 0;
        up.y = 0x1000;
        up.z = 0;
        func_01ff832c((fx32) (((fx64) data_02143184 * t + 0x800) >> 12), &v44, &up, &up);
        func_01ff832c(0x1000, &v56, &up, &up);
        func_02006aa0(&up, &up);
        VEC_Set(&xAxis, p->fc8.x, p->fc8.y, p->fc8.z);
        VEC_Set(&zAxis, p->fe0.x, p->fe0.y, p->fe0.z);
        func_020684c8(&xAxis, &up, &zAxis);
        func_02006aa0(&zAxis, &zAxis);
        func_020684c8(&up, &zAxis, &xAxis);
        func_02006aa0(&xAxis, &xAxis);
        p->fc8.x = xAxis.x;
        p->fc8.y = xAxis.y;
        p->fc8.z = xAxis.z;
        p->fd4.x = up.x;
        p->fd4.y = up.y;
        p->fd4.z = up.z;
        p->fe0.x = zAxis.x;
        p->fe0.y = zAxis.y;
        p->fe0.z = zAxis.z;
        len      = func_02067ff0((fx32) (((fx64) up.x * up.x + 0x800) >> 12) + (fx32) (((fx64) up.z * up.z + 0x800) >> 12));
        upy      = up.y;
        if (len > 0x199) {
            w->f4 = func_0206805c(upy, len);
        } else {
            w->f4 = func_02067ff0(0x63000);
        }
        o = func_01ffdb08(func_020d9320(-1));
        if (o != NULL && func_02034278(o)) {
            func_020c6388(p, p->ff8, &p->ffc, &p->f108, func_020c8470(p->fa0, p->ff8), func_020c3070, NULL, func_020c2fc0,
                          func_020c2f30, func_020c2e58);
        } else {
            func_020c660c(p, p->ff8, &p->ffc, &p->f108, func_020c8470(p->fa0, p->ff8), func_020c3070, NULL, func_020c2fc0,
                          func_020c2f30, func_020c2e58);
        }
        return;
    }
    if (func_020a7474()) {
        fx32 xMin, yMin, zMin, xMax, yMax, zMax;

        zMax = data_021431a8;
        yMax = data_02159b68;
        xMax = data_021431ac;
        zMin = data_0214319c;
        yMin = data_021431a0;
        xMin = data_021431a4;
        UpdateTargetPos(p, dog, &ca, &cb, &cc, &t1, &t2, xMin, yMin, zMin, xMax, yMax, zMax);
    } else {
        fx32 z = data_02143194;
        fx32 y = data_02159b64;
        fx32 x = data_02143198;
        UpdateTargetPos(p, dog, &da, &db, &dc, &t1, &t2, x, y, z, x, y, z);
    }
    len = func_02067ff0((fx32) (((fx64) t1 * t1 + 0x800) >> 12) + (fx32) (((fx64) t2 * t2 + 0x800) >> 12));
    VEC_Set(&v128, p->fd4.x, p->fd4.y, p->fd4.z);
    func_020c45f4(p, &p->fb0, &v128, t1, t2);
    if (func_020a7474()) {
        if (len < data_021431dc) {
            w->fc = data_021431e4;
        } else if (len < data_021431d8) {
            fx32 range = data_021431d8 - data_021431dc;
            if (range == 0) {
                w->fc = data_021431d8;
            } else {
                fx32 ratio = func_0206805c(len - data_021431dc, range);
                w->fc      = data_021431e4 + (fx32) (((fx64) ratio * (data_021431e8 - data_021431e4) + 0x800) >> 12);
            }
        } else {
            w->fc = data_021431e8;
        }
    } else {
        w->fc = data_021431e0;
    }
    {
        fx32 posX = p->fb0.x, posZ = p->fb0.z;
        fx32 dist = func_02067ff0((fx32) (((fx64) posX * posX + 0x800) >> 12) + (fx32) (((fx64) posZ * posZ + 0x800) >> 12));
        w->f0     = (fx32) (((fx64) data_021431c0 * (func_0206805c(dist, w->f14->f8)) + 0x800) >> 12);
    }
    w->f8 = 0;
    func_0209d790(p->f190, 4, func_020683f4(&p->fb0));
    func_02044bc8();
    func_020c62c8(p);
}
