/* compiler: 1.2/b56 -pragma "opt_common_subs off" -pragma "opt_dead_assignments off" */
/* from func_020c5b00 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    s32 rot[9];
    Vec pos;
} Mtx43;
typedef struct {
    u8 unk_000[0x214];
    Vec *points;
} Work;

extern Work *data_027c0c0c;
extern s16 data_02126ac8[];

extern void func_0209924c(Vec *a, Vec *b, Vec *out);
extern s32 func_02099048(Vec *v);
extern s32 func_02098c44(s32 value);
extern s32 func_020992b4(s32 y, s32 x);
extern void func_01ff8000(Mtx43 *m, s32 sin, s32 cos);
extern void func_01ff8020(Mtx43 *m, s32 sin, s32 cos);
extern void func_01ff803c(Mtx43 *m, s32 sin, s32 cos);
extern void func_01ff810c(Mtx43 *a, Mtx43 *b, Mtx43 *ab);
extern s32 func_02098cb0(s32 numer, s32 denom);
extern void func_02098020(Mtx43 *m, s32 x, s32 y, s32 z);
extern void func_0209dcec(Mtx43 *src, Mtx43 *dst);

/* 20.12 fixed-point product, rounded */
static inline s32 mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
/* radians (20.12) to a 16-bit angle */
static inline u16 toIndex(s32 rad) {
    return (u16) ((rad * 0x28be60db9391LL + ((s64) 0x800 << 32)) >> 44);
}

/* Builds the matrix that stretches and turns an object to span points n and n + 1 */
void func_02075074(u32 unused, Mtx43 *out, s32 n) {
    Vec d;
    Vec pos;
    Mtx43 rot;
    Mtx43 scale;
    Mtx43 rx;
    Mtx43 ry;
    Mtx43 rz;
    Vec *p  = data_027c0c0c->points;
    s32 off = n * sizeof(Vec);
    s32 length;
    u16 pitch;
    u16 yaw;
    s32 dx;
    s32 dz;
    s32 roll;

    func_0209924c(&p[n + 1], (Vec *) ((u8 *) p + off), &d);
    length = func_02099048(&d);
    pos    = *(Vec *) ((u8 *) p + off);
    dz     = d.z;
    dx     = d.x;
    pitch  = -toIndex(func_020992b4(d.y, func_02098c44(mul(dz, dz) + mul(dx, dx))));
    yaw    = toIndex(func_020992b4(d.x, d.z));
    roll   = d.y > 0 ? -yaw : yaw;
    func_01ff8000(&rx, data_02126ac8[(pitch >> 4) * 2], data_02126ac8[(pitch >> 4) * 2 + 1]);
    func_01ff8020(&ry, data_02126ac8[(yaw >> 4) * 2], data_02126ac8[(yaw >> 4) * 2 + 1]);
    func_01ff803c(&rz, data_02126ac8[((u16) roll >> 4) * 2], data_02126ac8[((u16) roll >> 4) * 2 + 1]);
    func_01ff810c(&rx, &ry, &rot);
    func_01ff810c(&rz, &rot, &rot);
    func_02098020(&scale, 0x1000, 0x1000, func_02098cb0(length, 0x2000));
    func_0209dcec(&rot, out);
    func_01ff810c(&scale, out, out);
    out->pos.x = pos.x;
    out->pos.y = pos.y;
    out->pos.z = pos.z;
}
