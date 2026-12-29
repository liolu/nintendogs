#include "ctx.h"
typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    Vec row[3];
    Vec pos;
} Mtx;
extern u8 *data_027c0c0c;
extern s16 data_02126ac0[];
extern Vec data_02137548;
extern void func_02097d74(Vec *m, Vec *axis, s32 s, s32 c);
extern void func_020978e0(Mtx *a, Vec *b, Mtx *c);
extern void func_0209dcec(Mtx *a, void *b);
extern void func_01ff810c(Mtx *a, void *b, Mtx *c);
extern void func_01ff8058(Vec *a, Mtx *b, void *c);
/* Rotates the matrix p around its own Y axis (angle at +0x830) without moving it, then puts it and a transformed offset in the
 * dog. */
void func_01ff92b4(s32 unused, Mtx *p) {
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
    g  = data_027c0c0c;
    {
        s32 c = p->row[1].z, b = p->row[1].y, a = p->row[1].x;
        axis.x = a;
        axis.y = b;
        axis.z = c;
    }
    idx = (u16) * (s32 *) (g + 0x830) >> 4;
    func_02097d74(rot, &axis, data_02126ac0[idx * 2], data_02126ac0[idx * 2 + 1]);
    func_020978e0(p, rot, p);
    p->pos.x = tx;
    p->pos.y = ty;
    p->pos.z = tz;
    func_0209dcec(p, g + 0x574);
    v = data_02137548;
    func_01ff810c(p, g + 0x1e0, &m);
    {
        s32 c = m.pos.z, b = m.pos.y, a = m.pos.x;
        *(s32 *) (g + 0x354) = a;
        *(s32 *) (g + 0x358) = b;
        *(s32 *) (g + 0x35c) = c;
    }
    func_01ff8058(&v, &m, g + 0x360);
}
