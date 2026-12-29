/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
    u8 unk_000[0xaa];
    s8 legState[0x1e0 - 0xaa];
    u8 toBody[0x30];
    u8 fromBody[0x414 - 0x210];
    Vec boneEnd[2];
    Vec joint[2];
    u8 unk_420[0x20];
    s32 blend[(0x6c4 - 0x464) / 4];
    Mtx43 legMtx[2];
} Dog;

extern LegLength data_0213848c[];

extern void func_01ff810c(Vec *a, u8 *b, Vec *c);
extern void func_02069634(Vec *a, Vec *b, Vec *c);
extern void func_01ff89d0(Vec *a);
extern void func_02069504(Vec *a, Vec *b, Vec *c);
extern void func_01ff86bc(Mtx43 *a, Vec *b, Vec *c, s32 d);
extern void func_0206e0d4(Vec *a, Mtx43 *b);
extern s32 func_020280f8(Dog *a);
extern s32 func_02027430(Dog *a);
extern void func_0200ba10(Vec *out, s32 ax, s32 ay, s32 az, s32 bx, s32 by, s32 bz, s32 lenA, s32 lenB, s32 nx, s32 ny,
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
void func_01ffad94(u32 unused, Vec *p, u32 idx) {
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

    base = (Dog *) data_027c0408;
    kind = base->legState[idx];
    z    = p[3].z;
    y    = p[3].y;
    x    = p[3].x;
    if (kind != 0 && kind != 8 && kind != 9) {
        func_01ff810c(p, base->toBody, p);
        VecSet(&m[3], p[3].x, p[3].y, p[3].z);
        VecSet(&m[1], p[1].x, p[1].y, p[1].z);
        VecSet(&m[2], p[2].x, p[2].y, p[2].z);
        lowerScale = func_020280f8(base);
        lower      = data_0213848c[func_02027430(base)].lower;
        upperScale = func_020280f8(base);
        upper      = data_0213848c[func_02027430(base)].upper;
        func_0200ba10((Vec *) ((u8 *) base + 0x42c + idx * 12), m[3].x, m[3].y, m[3].z, base->boneEnd[idx].x,
                      base->boneEnd[idx].y, base->boneEnd[idx].z, FxMul(upper, upperScale), FxMul(lower, lowerScale), -m[1].x,
                      -m[1].y, -m[1].z);
        func_02069634(&base->joint[idx], &m[3], &m[0]);
        func_01ff89d0(&m[0]);
        func_02069504(&m[2], &m[0], &m[1]);
        func_01ff89d0(&m[1]);
        func_02069504(&m[0], &m[1], &m[2]);
        p[0].x = m[0].x;
        p[0].y = m[0].y;
        p[0].z = m[0].z;
        p[1].x = m[1].x;
        p[1].y = m[1].y;
        p[1].z = m[1].z;
        p[2].x = m[2].x;
        p[2].y = m[2].y;
        p[2].z = m[2].z;
        func_01ff810c(p, base->fromBody, p);
    }
    if (base->blend[idx] < 0x1000) {
        func_01ff86bc(&base->legMtx[idx], p, p, base->blend[idx]);
    }
    p[3].x = x;
    p[3].y = y;
    p[3].z = z;
    func_0206e0d4(p, &base->legMtx[idx]);
}
