/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov006_0215e404 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s16 fx16;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;
typedef struct {
    fx32 v[6];
} RangeTbl;

typedef struct {
    u8 pad00[4];
    u16 angle;       /* 0x04 */
    u8 pad06[2];
    VecFx32 pos;     /* 0x08 */
} Obj;

typedef struct {
    u8 pad00[0xfc];
    s16 f148;        /* 0xfc */
    u8 pad14a[0x16e];
    VecFx32 f26c;    /* 0x26c */
    u8 pad278[0x2a0 - 0x278];
    VecFx32 f2a0;    /* 0x2a0 */
} Dog;

typedef struct {
    u8 pad00[0x84];
    u16 flags;       /* 0x84 */
} Sys;

typedef struct {
    u32 seed;        /* 0x00 */
    u8 pad04[0x6c];
    VecFx32 f74;     /* 0x70 */
} Game;

extern RangeTbl data_ov005_021619fc;
extern fx16 data_02124ae0[];
extern Sys *data_02153720;
extern Game *data_0214b484;
extern Obj *func_02035fd0(Dog *dog);
extern void func_02069634(VecFx32 *a, VecFx32 *b, VecFx32 *c);
extern s32 func_02009c88(VecFx32 *a, VecFx32 *b, VecFx32 *c);
extern void func_02038edc(Dog *dog);
extern fx32 func_02036fbc(Dog *dog, s32 a);
extern fx32 func_02009b24(VecFx32 *a, VecFx32 *b);
extern s32 func_02027e14(Dog *dog, s32 a);
extern void func_020379f8(Dog *dog, s32 a);
extern void func_0203e2b8(Dog *dog, s32 a);
extern void func_ov005_0215c3f4(Dog *dog, Obj *obj, s32 b, s32 c);
extern void func_ov005_0215cf60(Dog *dog);

static inline fx16 FX_SinIdx(int idx) {
    return data_02124ae0[(idx >> 4) << 1];
}

static inline fx16 FX_CosIdx(int idx) {
    return data_02124ae0[((idx >> 4) << 1) + 1];
}

static inline u16 Rand(void) {
    u32 s               = data_0214b484->seed * 0x10dcd + 1;
    data_0214b484->seed = s;
    return (u16) s;
}

static inline u16 RandMax(u32 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

void func_ov005_0215a030(Dog *dog) {
    Obj *obj;
    fx32 dist;
    fx32 minDist;
    fx32 range;
    BOOL hit;

    obj     = func_02035fd0(dog);
    dist    = 0;
    minDist = 0;
    range   = 0;
    hit     = FALSE;
    if (obj != NULL) {
        VecFx32 fwd;
        VecFx32 side;
        VecFx32 diff;
        RangeTbl tbl;
        u16 angle;
        fx32 r;
        fx32 s;
        fx32 c;

        angle     = obj->angle;
        s         = FX_SinIdx(angle);
        c         = FX_CosIdx(angle);
        tbl       = data_ov005_021619fc;
        r         = tbl.v[dog->f148 - 17];
        range     = (fx32) (((fx64) r * r + 0x800) >> 12);
        dog->f26c = obj->pos;
        fwd.z     = c;
        side.x    = -c;
        minDist   = 0x31000;
        fwd.x     = s;
        side.z    = s;
        fwd.y     = 0;
        side.y    = 0;
        func_02069634(&obj->pos, &dog->f2a0, &diff);
        if (func_02009c88(&diff, &fwd, &side) == 0) {
            hit = TRUE;
        }
        if (data_02153720->flags & 1) {
            dist      = func_02009b24(&dog->f26c, &dog->f2a0);
            dog->f26c = data_0214b484->f74;
            func_02038edc(dog);
            func_02036fbc(dog, 0x310);
        } else {
            func_02038edc(dog);
            dist = func_02036fbc(dog, 0x310);
        }
        func_020379f8(dog, func_02027e14(dog, 2));
    }
    if (hit && dist < range) {
        s32 v;
        v = func_02027e14(dog, 2);
        if (v < RandMax(1000)) {
            func_0203e2b8(dog, 0x4ec);
        } else {
            func_0203e2b8(dog, 0x4eb);
        }
        return;
    }
    if (dist > minDist) {
        func_ov005_0215c3f4(dog, obj, 0, 1);
        func_ov005_0215cf60(dog);
    }
}
