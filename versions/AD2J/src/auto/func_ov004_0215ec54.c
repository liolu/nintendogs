/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef s32 fx32;

typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;

typedef struct {
    VecFx32 rot[3];
    VecFx32 trans;
} Mtx43;

extern s32 func_02031a70(u8 *p);
extern void func_02030eac(u8 *p, Mtx43 *m);
extern void func_02030f30(u8 *p, VecFx32 *pos);
extern u16 func_02031a58(u8 *p);
extern void func_01ff8058(const VecFx32 *v, const Mtx43 *m, VecFx32 *out);

static inline void VEC_Set(VecFx32 *v, fx32 x, fx32 y, fx32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline fx32 FX_Mul(fx32 a, fx32 b) {
    return (fx32) (((s64) a * b + 0x800) >> 12);
}

void func_ov004_0215ec54(u8 *p, VecFx32 *out) {
    Mtx43 m;
    VecFx32 v;
    fx32 scale;

    scale = func_02031a70(p);
    func_02030eac(p, &m);
    func_02030f30(p, &v);
    m.trans.x = v.x;
    m.trans.y = v.y;
    m.trans.z = v.z;
    switch (func_02031a58(p)) {
        case 1:
            VEC_Set(&v, 0, 123, 246);
            break;
        case 2:
            VEC_Set(&v, 0, -492, 369);
            break;
        case 5:
            VEC_Set(&v, 0, -410, 512);
            break;
        case 4:
            VEC_Set(&v, 0, -410, 410);
            break;
        case 3:
            VEC_Set(&v, 0, -492, 369);
            break;
        case 8:
            VEC_Set(&v, 0, -696, 614);
            break;
        case 0:
            VEC_Set(&v, 0, -532, 512);
            break;
        case 6:
            VEC_Set(&v, 0, -61, 336);
            break;
        case 11:
            VEC_Set(&v, 0, -737, 274);
            break;
        case 17:
            VEC_Set(&v, 0, -492, 528);
            break;
        case 13:
            VEC_Set(&v, 0, -143, 295);
            break;
        case 9:
            VEC_Set(&v, 0, 82, 573);
            break;
        case 10:
            VEC_Set(&v, 0, 123, 549);
            break;
        case 7:
            VEC_Set(&v, 0, 41, 651);
            break;
        case 12:
            VEC_Set(&v, 0, -655, 168);
            break;
        case 18:
            VEC_Set(&v, 0, -516, 664);
            break;
    }
    v.x = FX_Mul(v.x, scale);
    v.y = FX_Mul(v.y, scale);
    v.z = FX_Mul(v.z, scale);
    func_01ff8058(&v, &m, out);
}
