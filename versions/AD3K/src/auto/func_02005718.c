/* compiler: 1.2/base */
#include "ctx.h"
typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

extern const s16 data_02128a88[];
extern void func_0206368c(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern BOOL func_02006350(const VecFx32 *pos, const VecFx32 *center, fx32 sn, fx32 cs, fx32 width, fx32 depth);

static inline fx32 FX(fx32 a, fx32 b) {
    return (fx32) (((fx64) a * b + 0x800) >> 12);
}

BOOL func_02005718(const VecFx32 *pos, const VecFx32 *prev, fx32 r, VecFx32 *out, const VecFx32 *center, u16 ang, fx32 h,
                   fx32 width, fx32 depth) {
    fx32 hw, hd;
    fx64 sn;
    fx32 cs;
    fx32 nsn;
    fx32 pz;
    fx32 x1, x2, z1, z2;
    fx32 da, db, dc, dd;
    VecFx32 v;
    BOOL hit = FALSE;

    func_0206368c(pos, out, &v);
    if (v.y - r - center->y > h) {
        return FALSE;
    }
    cs = data_02128a88[(ang >> 4) * 2 + 1];
    sn = data_02128a88[(ang >> 4) * 2];
    if (!func_02006350(prev, center, sn, cs, width, depth)) {
        return FALSE;
    }
    hw  = (width >> 1) - r;
    hd  = (depth >> 1) - r;
    nsn = -(fx32) sn;
    x2  = center->x + FX(cs, hw) + FX(sn, hd) - v.x;
    pz  = v.z;
    z2  = center->z + FX(nsn, hw) + FX(cs, hd) - pz;
    x1  = center->x - FX(cs, hw) - FX(sn, hd) - v.x;
    z1  = center->z - FX(nsn, hw) - FX(cs, hd) - pz;
    da  = FX(cs, x2) + FX(nsn, z2);
    db  = FX(sn, x2) + FX(cs, z2);
    dc  = FX(cs, x1) + FX(nsn, z1);
    dd  = FX(sn, x1) + FX(cs, z1);
    if (da < 0) {
        out->x += FX(cs, da);
        out->z += FX(nsn, da);
        hit = TRUE;
    }
    if (db < 0) {
        out->x += FX(sn, db);
        out->z += FX(cs, db);
        hit = TRUE;
    }
    if (dc > 0) {
        out->x += FX(cs, dc);
        out->z += FX(nsn, dc);
        hit = TRUE;
    }
    if (dd > 0) {
        out->x += FX(sn, dd);
        out->z += FX(cs, dd);
        hit = TRUE;
    }
    return hit;
}
