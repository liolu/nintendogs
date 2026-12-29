#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void func_0209924c(Vec3 *, Vec3 *, Vec3 *);
void func_020069bc(Vec3 *, Vec3 *);
void func_0209911c(Vec3 *, Vec3 *, Vec3 *);
void func_0207c608(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d, Vec3 *e, Vec3 *f) {
    s64 limit;
    s64 m;

    func_0209924c(e, d, c);
    limit = data_02123534;
    m     = (s64) c->x * c->x + (s64) c->y * c->y + (s64) c->z * c->z;
    if (m >= limit) {
        func_020069bc(c, c);
    }
    func_0209911c(f, c, a);
    m = (s64) a->x * a->x + (s64) a->y * a->y + (s64) a->z * a->z;
    if (m >= limit) {
        func_020069bc(a, a);
    }
    func_0209911c(c, a, b);
    m = (s64) b->x * b->x + (s64) b->y * b->y + (s64) b->z * b->z;
    if (m >= limit) {
        func_020069bc(b, b);
    }
}
