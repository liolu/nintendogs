/* compiler: 1.2/base */
/* func_ov003_02164558 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s16 fx16;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    u8 pad00[0x26c];
    VecFx32 pos;        /* 0x26c */
    u8 pad278[0x3d8 - 0x278];
    VecFx32 target;     /* 0x3d8 */
} Dog;

typedef struct {
    u16 mode;
} Mode;

typedef struct {
    u8 pad00[8];
    VecFx32 pos;        /* 0x08 */
} Thing;

typedef struct {
    u8 pad00[0x30];
    VecFx32 pos;        /* 0x30 */
} Cam;

typedef struct {
    u8 pad00[0x1c];
    Cam *cam;           /* 0x1c */
} Sys;

typedef struct {
    u32 seed;
} Game;

typedef struct {
    u8 pad00[0x4c];
    fx32 f4c;           /* 0x4c */
    u8 pad50[0x64 - 0x50];
    fx32 f64;           /* 0x64 */
} Wind;

typedef struct {
    u8 pad00[0xc];
    fx32 radius;        /* 0x0c */
} Field;

extern Mode *data_02153708;
extern Sys *data_02153720;
extern Game *data_0214b484;
extern Wind data_02150330;
extern Field *data_02153704;
extern fx16 data_02124ae0[];

extern Thing *func_0200c3ec(s32 a, s32 b);
extern void func_020285b0(Dog *dog, VecFx32 *a, VecFx32 *b);
extern fx32 func_020280f8(Dog *dog);
extern u16 func_02069878(fx32 a, fx32 b);

static inline fx16 FX_SinIdx(int idx) {
    return data_02124ae0[(idx >> 4) << 1];
}

static inline fx16 FX_CosIdx(int idx) {
    return data_02124ae0[((idx >> 4) << 1) + 1];
}

static inline u16 RandM(u16 mask) {
    u32 s               = data_0214b484->seed * 0x10dcd + 1;
    data_0214b484->seed = s;
    return (u16) (s & mask);
}

void func_ov002_021601a0(Dog *dog) {
    fx32 jit;
    fx32 z;
    fx32 x;
    fx32 r;
    u16 angle;

    if (data_02153708->mode == 1 || data_02153708->mode == 4) {
        Thing *t = func_0200c3ec(0, 0);
        if (t != NULL) {
            dog->pos = t->pos;
        }
        dog->target = data_02153720->cam->pos;
        jit         = ((s32) (((s64) ((s16) RandM(0xfff)) * (0x6000) + 0x800) >> 12)) - 0x3000;
    } else {
        func_020285b0(dog, &dog->pos, &dog->target);
        jit = ((s32) (((s64) ((s16) RandM(0xfff)) * (0xa000) + 0x800) >> 12)) - 0x5000;
    }
    {
        fx32 k1 = data_02150330.f4c;
        fx32 k2 = data_02150330.f64;
        dog->pos.x += ((s32) (((s64) (jit) * (k1) + 0x800) >> 12));
        dog->pos.z += ((s32) (((s64) (jit) * (k2) + 0x800) >> 12));
    }
    z = dog->pos.z;
    x = dog->pos.x;
    r = data_02153704->radius - ((s32) (((s64) (func_020280f8(dog)) * (0x14cc) + 0x800) >> 12));
    if (((s32) (((s64) (x) * (x) + 0x800) >> 12)) + ((s32) (((s64) (z) * (z) + 0x800) >> 12)) >
        ((s32) (((s64) (r) * (r) + 0x800) >> 12))) {
        angle      = func_02069878(dog->pos.x, dog->pos.z);
        dog->pos.x = ((s32) (((s64) (r) * (FX_SinIdx(angle)) + 0x800) >> 12));
        dog->pos.z = ((s32) (((s64) (r) * (FX_CosIdx(angle)) + 0x800) >> 12));
    }
}
