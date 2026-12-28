/* func_020d995c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern Game *data_0215ca78;
extern Sys *data_0215ca54;
extern fx32 data_02144bfc;
extern fx32 data_02144c20;
extern fx32 data_02144c30;
extern fx32 data_0215ca8c;
extern fx32 data_02144c34;
extern fx32 data_02144c44;
extern fx32 data_02144c48;
extern fx32 data_02144c3c;
extern fx32 data_02144c40;
extern fx32 data_0215ca90;
extern fx32 data_02144c38;
extern fx32 data_02144c5c;
extern fx32 data_02144c74;
extern fx32 data_02144c78;
extern fx32 data_02144c7c;
extern fx32 data_02144c80;
extern fx32 data_02144c84;

extern void *func_0203fd70(s16 a);
extern void func_020c7084(Obj *p);
extern BOOL func_020a8248(void);
extern void func_020c0e80(void *dog, VecFx32 *pos, VecFx32 *a, VecFx32 *b, VecFx32 *c);
extern fx32 func_020c55c8(fx32 a);
extern void func_020c0d60(VecFx32 *a, VecFx32 *b, VecFx32 *c, fx32 t1, fx32 t2, fx32 x, fx32 y, fx32 z, VecFx32 *out);
extern fx32 func_02063050(fx32 a);
extern void func_020c53b0(Obj *p, VecFx32 *a, VecFx32 *b, fx32 t1, fx32 t2);
extern fx32 func_020630bc(fx32 a, fx32 b);
extern fx32 func_02063454(VecFx32 *a);
extern void func_0209e604(void *a, s32 b, fx32 c);
extern void func_0203fc28(void);
extern void func_020bf57c(Obj *p, VecFx32 *a, fx32 b);
extern void func_020ac1f0(void *dog, VecFx32 *a, VecFx32 *b);
extern void func_01ffdde8(fx32 a, VecFx32 *b, VecFx32 *c, VecFx32 *d);
extern void func_02089b64(VecFx32 *a, VecFx32 *b);
extern void func_02063528(VecFx32 *a, VecFx32 *b, VecFx32 *c);
extern s32 func_020da0dc(s32 a);
extern void *func_01ffd77c(s32 a);
extern BOOL func_0202f2d8(void *a);
extern s32 func_020c922c(u16 a, fx32 b);
extern void func_020c7144(Obj *p, fx32 r, VecFx32 *a, VecFx32 *b, s32 c, void *onAny, void *onMove, void *onMtx, void *onEnd,
                          void *onEach);
extern void func_020c73c8(Obj *p, fx32 r, VecFx32 *a, VecFx32 *b, s32 c, void *onAny, void *onMove, void *onMtx, void *onEnd,
                          void *onEach);
extern void func_020c3e2c(void);
extern void func_020c3d7c(void);
extern void func_020c3cec(void);
extern void func_020c3c14(void);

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

    func_020c0e80(dog, &p->fbc, a, b, c);
    sx = data_0215ca54->f94;
    sy = data_0215ca54->f98;
    t1 = func_020c55c8(sx << 12);
    t2 = func_020c55c8(sy << 12);
    dx = xMax - xMin;
    dy = yMax - yMin;
    dz = zMax - zMin;
    func_020c0d60(a, b, c, t1, t2, xMin + (fx32) (((fx64) t1 * dx + 0x800) >> 12),
                  yMin + (fx32) (((fx64) t2 * dy + 0x800) >> 12), zMin + (fx32) (((fx64) t2 * dz + 0x800) >> 12), &p->fb0);
    *pt1 = t1;
    *pt2 = t2;
}

/* Per-frame update of a dog's target: tilts its axes while bit 0 of f84 is set, otherwise moves the
   target from the input position and derives the ratios stored in the work struct. */
void func_020c34d4(Obj *p) {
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

    dog = func_0203fd70(p->f9c);
    w   = p->f214;
    if (data_0215ca78->f24 != 0) {
        func_020c7084(p);
        return;
    }
    if (data_0215ca54->f84 & 1) {
        fx32 t;
        fx32 upy;
        void *o;

        func_020c0e80(dog, &p->fbc, &v44, &v56, &v68);
        func_020bf57c(p, &v80, 0x7000);
        func_020ac1f0(dog, &p->fbc, &v80);
        t = func_020630bc((data_0215ca54->f86 << 12) / 127, data_02144bfc);
        if (t > 0x1000) {
            t = 0x1000;
        }
        if (t < -0x1000) {
            t = -0x1000;
        }
        up.x = 0;
        up.y = 0x1000;
        up.z = 0;
        func_01ffdde8((fx32) (((fx64) data_02144c20 * t + 0x800) >> 12), &v44, &up, &up);
        func_01ffdde8(0x1000, &v56, &up, &up);
        func_02089b64(&up, &up);
        VEC_Set(&xAxis, p->fc8.x, p->fc8.y, p->fc8.z);
        VEC_Set(&zAxis, p->fe0.x, p->fe0.y, p->fe0.z);
        func_02063528(&xAxis, &up, &zAxis);
        func_02089b64(&zAxis, &zAxis);
        func_02063528(&up, &zAxis, &xAxis);
        func_02089b64(&xAxis, &xAxis);
        p->fc8.x = xAxis.x;
        p->fc8.y = xAxis.y;
        p->fc8.z = xAxis.z;
        p->fd4.x = up.x;
        p->fd4.y = up.y;
        p->fd4.z = up.z;
        p->fe0.x = zAxis.x;
        p->fe0.y = zAxis.y;
        p->fe0.z = zAxis.z;
        len      = func_02063050((fx32) (((fx64) up.x * up.x + 0x800) >> 12) + (fx32) (((fx64) up.z * up.z + 0x800) >> 12));
        upy      = up.y;
        if (len > 0x199) {
            w->f4 = func_020630bc(upy, len);
        } else {
            w->f4 = func_02063050(0x63000);
        }
        o = func_01ffd77c(func_020da0dc(-1));
        if (o != NULL && func_0202f2d8(o)) {
            func_020c7144(p, p->ff8, &p->ffc, &p->f108, func_020c922c(p->fa0, p->ff8), func_020c3e2c, NULL, func_020c3d7c,
                          func_020c3cec, func_020c3c14);
        } else {
            func_020c73c8(p, p->ff8, &p->ffc, &p->f108, func_020c922c(p->fa0, p->ff8), func_020c3e2c, NULL, func_020c3d7c,
                          func_020c3cec, func_020c3c14);
        }
        return;
    }
    if (func_020a8248()) {
        fx32 xMin, yMin, zMin, xMax, yMax, zMax;

        zMax = data_02144c44;
        yMax = data_0215ca90;
        xMax = data_02144c48;
        zMin = data_02144c38;
        yMin = data_02144c3c;
        xMin = data_02144c40;
        UpdateTargetPos(p, dog, &ca, &cb, &cc, &t1, &t2, xMin, yMin, zMin, xMax, yMax, zMax);
    } else {
        fx32 z = data_02144c30;
        fx32 y = data_0215ca8c;
        fx32 x = data_02144c34;
        UpdateTargetPos(p, dog, &da, &db, &dc, &t1, &t2, x, y, z, x, y, z);
    }
    len = func_02063050((fx32) (((fx64) t1 * t1 + 0x800) >> 12) + (fx32) (((fx64) t2 * t2 + 0x800) >> 12));
    VEC_Set(&v128, p->fd4.x, p->fd4.y, p->fd4.z);
    func_020c53b0(p, &p->fb0, &v128, t1, t2);
    if (func_020a8248()) {
        if (len < data_02144c78) {
            w->fc = data_02144c80;
        } else if (len < data_02144c74) {
            fx32 range = data_02144c74 - data_02144c78;
            if (range == 0) {
                w->fc = data_02144c74;
            } else {
                fx32 ratio = func_020630bc(len - data_02144c78, range);
                w->fc      = data_02144c80 + (fx32) (((fx64) ratio * (data_02144c84 - data_02144c80) + 0x800) >> 12);
            }
        } else {
            w->fc = data_02144c84;
        }
    } else {
        w->fc = data_02144c7c;
    }
    {
        fx32 posX = p->fb0.x, posZ = p->fb0.z;
        fx32 dist = func_02063050((fx32) (((fx64) posX * posX + 0x800) >> 12) + (fx32) (((fx64) posZ * posZ + 0x800) >> 12));
        w->f0     = (fx32) (((fx64) data_02144c5c * (func_020630bc(dist, w->f14->f8)) + 0x800) >> 12);
    }
    w->f8 = 0;
    func_0209e604(p->f190, 4, func_02063454(&p->fb0));
    func_0203fc28();
    func_020c7084(p);
}
