/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    Vec x, y, z, pos;
} Mtx43;
typedef struct {
    Vec x, y, z;
} Mtx33;

extern void func_01ff810c(Mtx43 *a, u8 *b, Mtx43 *ab);
extern void func_02069634(u8 *a, u8 *b, Vec *out);
extern s32 func_020695f0(u8 *a, Vec *b);
extern s32 func_020280f8(u8 *a);
extern void func_01ff832c(s32 a, u8 *b, Vec *c, Vec *d);
extern s32 func_01ff89d0(Vec *v);
extern void func_02069504(Vec *a, Vec *b, Vec *axb);
extern void func_01ff86bc(u8 *a, Mtx43 *b, Mtx43 *c, s32 d);
extern void func_0206e0d4(Mtx43 *src, u8 *dst);

/* Turns the X axis of matrix m (one of a pair, side 0 or 1) towards its target, limits its direction, rebuilds m and stores
 * it. */
void func_01ffb034(s32 unused, Mtx43 *m, s32 side) {
    u8 *s;
    s8 *mode;
    s32 px, py, pz;

    s    = data_027c0408;
    mode = (s8 *) (s + 0xaa) + side;
    pz   = m->pos.z;
    py   = m->pos.y;
    px   = m->pos.x;

    if (*mode != 0 && *mode != 8 && *mode != 9) {
        Mtx33 r;
        Vec pos;
        Vec dir;
        s32 dot;
        s32 lim;

        func_01ff810c(m, s + 0x1e0, m);
        {
            s32 z = m->pos.z;
            s32 y = m->pos.y;
            s32 x = m->pos.x;
            pos.x = x;
            pos.y = y;
            pos.z = z;
        }
        {
            s32 z = m->x.z;
            s32 y = m->x.y;
            s32 x = m->x.x;
            r.x.x = x;
            r.x.y = y;
            r.x.z = z;
        }
        func_02069634(s + 0x414 + side * 12, (u8 *) &pos, &dir);
        func_01ff832c(0x400, (u8 *) &dir, &r.x, &r.x);
        if (*mode != 6 && *mode != 7) {
            dot = func_020695f0(s + 0x808, &r.x);
            lim = (s32) (((s64) 0x1806 * func_020280f8(s) + 0x800) >> 12);
            if (dot < lim) {
                func_01ff832c(lim - dot, s + 0x808, &r.x, &r.x);
            }
            if (side == 0) {
                dot = func_020695f0(s + 0x814, &r.x);
                lim = (s32) (((s64) 0x19a * func_020280f8(s) + 0x800) >> 12);
                if (dot < lim) {
                    func_01ff832c(lim - dot, s + 0x814, &r.x, &r.x);
                }
            } else {
                dot = func_020695f0(s + 0x814, &r.x);
                lim = (s32) (((s64) 0x19a * func_020280f8(s) + 0x800) >> 12);
                if (dot > -lim) {
                    func_01ff832c(-(dot + lim), s + 0x814, &r.x, &r.x);
                }
            }
        }
        func_01ff89d0(&r.x);
        func_02069504((Vec *) (s + 0x814), &r.x, &r.y);
        func_01ff89d0(&r.y);
        func_02069504(&r.x, &r.y, &r.z);
        m->x.x = r.x.x;
        m->x.y = r.x.y;
        m->x.z = r.x.z;
        m->y.x = r.y.x;
        m->y.y = r.y.y;
        m->y.z = r.y.z;
        m->z.x = r.z.x;
        m->z.y = r.z.y;
        m->z.z = r.z.z;
        func_01ff810c(m, s + 0x210, m);
    }
    if (*(s32 *) (s + side * 4 + 0x46c) < 0x1000) {
        func_01ff86bc(s + 0x664 + side * 0x30, m, m, *(s32 *) (s + side * 4 + 0x46c));
    }
    m->pos.x = px;
    m->pos.y = py;
    m->pos.z = pz;
    func_0206e0d4(m, s + 0x664 + side * 0x30);
}
