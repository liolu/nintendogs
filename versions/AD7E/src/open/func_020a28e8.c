#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void func_020685f8(Vec3 *, Vec3 *, Vec3 *);
void func_02006aa0(Vec3 *, Vec3 *);
void func_020684c8(Vec3 *, Vec3 *, Vec3 *);
void func_020a28e8(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d, Vec3 *e, Vec3 *f) {
    s64 limit;
    s64 m;

    func_020685f8(e, d, c);
    limit = data_02126e58;
    m     = (s64) c->x * c->x + (s64) c->y * c->y + (s64) c->z * c->z;
    if (m >= limit) {
        func_02006aa0(c, c);
    }
    func_020684c8(f, c, a);
    m = (s64) a->x * a->x + (s64) a->y * a->y + (s64) a->z * a->z;
    if (m >= limit) {
        func_02006aa0(a, a);
    }
    func_020684c8(c, a, b);
    m = (s64) b->x * b->x + (s64) b->y * b->y + (s64) b->z * b->z;
    if (m >= limit) {
        func_02006aa0(b, b);
    }
}
