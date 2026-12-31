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

extern Work *data_027c0364;
extern s16 data_02128a8c[];

extern void func_02063658(Vec *a, Vec *b, Vec *out);
extern s32 func_02063454(Vec *v);
extern s32 func_02063050(s32 value);
extern s32 func_020636c0(s32 y, s32 x);
extern void func_01ffdabc(Mtx43 *m, s32 sin, s32 cos);
extern void func_01ffdadc(Mtx43 *m, s32 sin, s32 cos);
extern void func_01ffdaf8(Mtx43 *m, s32 sin, s32 cos);
extern void func_01ffdbc8(Mtx43 *a, Mtx43 *b, Mtx43 *ab);
extern s32 func_020630bc(s32 numer, s32 denom);
extern void func_0206242c(Mtx43 *m, s32 x, s32 y, s32 z);
extern void func_020680f8(Mtx43 *src, Mtx43 *dst);

/* 20.12 fixed-point product, rounded */
static inline s32 mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
/* radians (20.12) to a 16-bit angle */
static inline u16 toIndex(s32 rad) {
    return (u16) ((rad * 0x28be60db9391LL + ((s64) 0x800 << 32)) >> 44);
}

/* Builds the matrix that stretches and turns an object to span points n and n + 1 */
void func_020c6bc8(u32 unused, Mtx43 *out, s32 n) {
    Vec d;
    Vec pos;
    Mtx43 rot;
    Mtx43 scale;
    Mtx43 rx;
    Mtx43 ry;
    Mtx43 rz;
    Vec *p  = data_027c0364->points;
    s32 off = n * sizeof(Vec);
    s32 length;
    u16 pitch;
    u16 yaw;
    s32 dx;
    s32 dz;
    s32 roll;

    func_02063658(&p[n + 1], (Vec *) ((u8 *) p + off), &d);
    length = func_02063454(&d);
    pos    = *(Vec *) ((u8 *) p + off);
    dz     = d.z;
    dx     = d.x;
    pitch  = -toIndex(func_020636c0(d.y, func_02063050(mul(dz, dz) + mul(dx, dx))));
    yaw    = toIndex(func_020636c0(d.x, d.z));
    roll   = d.y > 0 ? -yaw : yaw;
    func_01ffdabc(&rx, data_02128a8c[(pitch >> 4) * 2], data_02128a8c[(pitch >> 4) * 2 + 1]);
    func_01ffdadc(&ry, data_02128a8c[(yaw >> 4) * 2], data_02128a8c[(yaw >> 4) * 2 + 1]);
    func_01ffdaf8(&rz, data_02128a8c[((u16) roll >> 4) * 2], data_02128a8c[((u16) roll >> 4) * 2 + 1]);
    func_01ffdbc8(&rx, &ry, &rot);
    func_01ffdbc8(&rz, &rot, &rot);
    func_0206242c(&scale, 0x1000, 0x1000, func_020630bc(length, 0x2000));
    func_020680f8(&rot, out);
    func_01ffdbc8(&scale, out, out);
    out->pos.x = pos.x;
    out->pos.y = pos.y;
    out->pos.z = pos.z;
}
