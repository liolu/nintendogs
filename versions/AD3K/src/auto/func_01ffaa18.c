#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 x, y, z;
} Vec;

typedef struct {
    s32 upper;
    s32 lower;
} LegLength;

typedef struct {
    Vec row[4];
} Mtx43;

typedef struct {
    u8 unk_000[0x91];
    s8 legState[0x1e0 - 0x91];
    u8 toBody[0x30];
    u8 fromBody[0x3f0 - 0x210];
    Vec boneEnd[2];
    Vec joint[2];
    u8 unk_420[0x20];
    s32 blend[(0x6ac - 0x440) / 4];
    Mtx43 legMtx[2];
} Dog;

extern LegLength data_0213d810[];

extern void func_01ffdbc8(Vec *a, u8 *b, Vec *c);
extern void func_02063658(Vec *a, Vec *b, Vec *c);
extern void func_01ff8644(Vec *a);
extern void func_02063528(Vec *a, Vec *b, Vec *c);
extern void func_01ff8330(Mtx43 *a, Vec *b, Vec *c, s32 d);
extern void func_020680f8(Vec *a, Mtx43 *b);
extern s32 func_02023200(Dog *a);
extern s32 func_02022538(Dog *a);
extern void func_02006b8c(Vec *out, s32 ax, s32 ay, s32 az, s32 bx, s32 by, s32 bz, s32 lenA, s32 lenB, s32 nx, s32 ny,
                          s32 nz);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

/* Two-bone leg: places the middle joint, then rebuilds the bone matrix so that it points at that joint. */
void func_01ffaa18(u32 unused, Vec *p, u32 idx) {
    Vec m[4];
    Dog *base;
    s32 kind;
    s32 x;
    s32 y;
    s32 z;
    s32 upper;
    s32 lower;
    s32 upperScale;
    s32 lowerScale;

    base = (Dog *) data_027c0364;
    kind = base->legState[idx];
    z    = p[3].z;
    y    = p[3].y;
    x    = p[3].x;
    if (kind != 0 && kind != 8 && kind != 9) {
        func_01ffdbc8(p, base->toBody, p);
        VecSet(&m[3], p[3].x, p[3].y, p[3].z);
        VecSet(&m[1], p[1].x, p[1].y, p[1].z);
        VecSet(&m[2], p[2].x, p[2].y, p[2].z);
        lowerScale = func_02023200(base);
        lower      = data_0213d810[func_02022538(base)].lower;
        upperScale = func_02023200(base);
        upper      = data_0213d810[func_02022538(base)].upper;
        func_02006b8c((Vec *) ((u8 *) base + 0x408 + idx * 12), m[3].x, m[3].y, m[3].z, base->boneEnd[idx].x,
                      base->boneEnd[idx].y, base->boneEnd[idx].z, FxMul(upper, upperScale), FxMul(lower, lowerScale), -m[1].x,
                      -m[1].y, -m[1].z);
        func_02063658(&base->joint[idx], &m[3], &m[0]);
        func_01ff8644(&m[0]);
        func_02063528(&m[2], &m[0], &m[1]);
        func_01ff8644(&m[1]);
        func_02063528(&m[0], &m[1], &m[2]);
        p[0].x = m[0].x;
        p[0].y = m[0].y;
        p[0].z = m[0].z;
        p[1].x = m[1].x;
        p[1].y = m[1].y;
        p[1].z = m[1].z;
        p[2].x = m[2].x;
        p[2].y = m[2].y;
        p[2].z = m[2].z;
        func_01ffdbc8(p, base->fromBody, p);
    }
    if (base->blend[idx] < 0x1000) {
        func_01ff8330(&base->legMtx[idx], p, p, base->blend[idx]);
    }
    p[3].x = x;
    p[3].y = y;
    p[3].z = z;
    func_020680f8(p, &base->legMtx[idx]);
}
