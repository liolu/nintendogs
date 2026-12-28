/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_02006b9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

fx32 func_01ff85cc(fx32 numer, fx32 denom);   /* FX_Div */
fx32 func_02063050(fx32 x);                   /* FX_Sqrt */

/* Two-bone joint position: a and b are the end points, lenA/lenB the bone lengths,
   (nx, ny, nz) the bend direction hint. */
void func_02006b8c(VecFx32 *out, fx32 ax, fx32 ay, fx32 az, fx32 bx, fx32 by, fx32 bz, fx32 lenA, fx32 lenB, fx32 nx, fx32 ny,
                   fx32 nz) {
    fx32 dx;
    fx32 dy;
    fx32 dz;
    fx32 lenASq;
    fx32 lenBSq;
    fx32 distSq;
    fx32 inv;
    fx32 t;
    fx32 cx;
    fx32 cy;
    fx32 cz;
    fx32 ex;
    fx32 ey;
    fx32 ez;
    fx32 h;
    fx32 vx;
    fx32 vy;
    fx32 vz;
    fx32 lenSq;
    fx32 ratio;
    fx32 s;
    fx64 dx64;
    fx64 dy64;
    fx64 dz64;

    dx     = bx - ax;
    dy     = by - ay;
    dz     = bz - az;
    lenASq = ((fx32) (((fx64) (lenA) * (lenA) + 0x800LL) >> 12));
    lenBSq = ((fx32) (((fx64) (lenB) * (lenB) + 0x800LL) >> 12));
    distSq = ((fx32) (((fx64) (dx) * (dx) + 0x800LL) >> 12)) + ((fx32) (((fx64) (dy) * (dy) + 0x800LL) >> 12)) +
             ((fx32) (((fx64) (dz) * (dz) + 0x800LL) >> 12));
    if (distSq >= 1) {
        inv  = func_01ff85cc(0x800, distSq);
        t    = ((fx32) (((fx64) (inv) * (distSq + (lenASq - lenBSq)) + 0x800LL) >> 12));
        dy64 = dy;
        dz64 = dz;
        dx64 = dx;
        cx   = ax + ((fx32) (((fx64) (t) * (dx64) + 0x800LL) >> 12));
        cy   = ay + ((fx32) (((fx64) (t) * (dy64) + 0x800LL) >> 12));
        cz   = az + ((fx32) (((fx64) (t) * (dz64) + 0x800LL) >> 12));
        ex   = cx - ax;
        ey   = cy - ay;
        ez   = cz - az;
        h    = lenASq - ((fx32) (((fx64) (ex) * (ex) + 0x800LL) >> 12)) - ((fx32) (((fx64) (ey) * (ey) + 0x800LL) >> 12)) -
            ((fx32) (((fx64) (ez) * (ez) + 0x800LL) >> 12));
        if (h > 0) {
            vx    = ((fx32) (((fx64) (ny) * (dz) + 0x800LL) >> 12)) - ((fx32) (((fx64) (nz) * (dy) + 0x800LL) >> 12));
            vy    = ((fx32) (((fx64) (nz) * (dx) + 0x800LL) >> 12)) - ((fx32) (((fx64) (nx) * (dz) + 0x800LL) >> 12));
            vz    = ((fx32) (((fx64) (nx) * (dy) + 0x800LL) >> 12)) - ((fx32) (((fx64) (ny) * (dx) + 0x800LL) >> 12));
            nx    = ((fx32) (((fx64) (dy) * (vz) + 0x800LL) >> 12)) - ((fx32) (((fx64) (dz) * (vy) + 0x800LL) >> 12));
            ny    = ((fx32) (((fx64) (dz) * (vx) + 0x800LL) >> 12)) - ((fx32) (((fx64) (dx) * (vz) + 0x800LL) >> 12));
            nz    = ((fx32) (((fx64) (dx) * (vy) + 0x800LL) >> 12)) - ((fx32) (((fx64) (dy) * (vx) + 0x800LL) >> 12));
            lenSq = ((fx32) (((fx64) (nx) * (nx) + 0x800LL) >> 12)) + ((fx32) (((fx64) (ny) * (ny) + 0x800LL) >> 12)) +
                    ((fx32) (((fx64) (nz) * (nz) + 0x800LL) >> 12));
            if (lenSq != 0) {
                ratio  = func_01ff85cc(h, lenSq);
                s      = func_02063050(ratio);
                out->x = cx + ((fx32) (((fx64) (s) * (nx) + 0x800LL) >> 12));
                out->y = cy + ((fx32) (((fx64) (s) * (ny) + 0x800LL) >> 12));
                out->z = cz + ((fx32) (((fx64) (s) * (nz) + 0x800LL) >> 12));
                return;
            }
        }
    }
    lenA   = func_01ff85cc(lenA, lenA + lenB);
    out->x = ax + ((fx32) (((fx64) (lenA) * (dx) + 0x800LL) >> 12));
    out->y = ay + ((fx32) (((fx64) (lenA) * (dy) + 0x800LL) >> 12));
    out->z = az + ((fx32) (((fx64) (lenA) * (dz) + 0x800LL) >> 12));
}
