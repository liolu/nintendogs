#include "ctx.h"
typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    Vec row[3];
    Vec pos;
} Mtx;
extern u8 *data_027c0364;
extern s16 data_02128a88[];
extern Vec data_0213d66c;
extern void func_02062180(Vec *m, Vec *axis, s32 s, s32 c);
extern void func_02061cec(Mtx *a, Vec *b, Mtx *c);
extern void func_020680f8(Mtx *a, void *b);
extern void func_01ffdbc8(Mtx *a, void *b, Mtx *c);
extern void func_01ffdb14(Vec *a, Mtx *b, void *c);
/* Rotates the matrix p around its own Y axis (angle at +0x818) without moving it, then puts it and a transformed offset in the
 * dog. */
void func_01ff8f34(s32 unused, Mtx *p) {
    Vec axis;
    Vec rot[3];
    Vec v;
    Mtx m;
    s32 idx;
    u8 *g;
    s32 tx, ty, tz;
    tz = p->pos.z;
    ty = p->pos.y;
    tx = p->pos.x;
    g  = data_027c0364;
    {
        s32 c = p->row[1].z, b = p->row[1].y, a = p->row[1].x;
        axis.x = a;
        axis.y = b;
        axis.z = c;
    }
    idx = (u16) * (s32 *) (g + 0x818) >> 4;
    func_02062180(rot, &axis, data_02128a88[idx * 2], data_02128a88[idx * 2 + 1]);
    func_02061cec(p, rot, p);
    p->pos.x = tx;
    p->pos.y = ty;
    p->pos.z = tz;
    func_020680f8(p, g + 0x55c);
    v = data_0213d66c;
    func_01ffdbc8(p, g + 0x1e0, &m);
    {
        s32 c = m.pos.z, b = m.pos.y, a = m.pos.x;
        *(s32 *) (g + 0x33c) = a;
        *(s32 *) (g + 0x340) = b;
        *(s32 *) (g + 0x344) = c;
    }
    func_01ffdb14(&v, &m, g + 0x348);
}
