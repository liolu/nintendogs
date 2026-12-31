/* compiler: 1.2/b56 */
/* func_020c5da0 from chasmlol/nintendogs-decomp (demoport.py), rewritten */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} VecFx32;

typedef struct {
    s32 m[4][3];
} MtxFx43;

typedef struct {
    u8 unk_00[0x214];
    VecFx32 *points;
} Work;

extern Work *data_027c0364;
extern s16 data_0212708c[];

extern void func_020685f8(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern s32 func_020683f4(const VecFx32 *v);
extern s32 func_02067ff0(s32 x);
extern s32 func_02068660(s32 y, s32 x);
extern void func_01ff8000(MtxFx43 *m, s32 s, s32 c);
extern void func_01ff8020(MtxFx43 *m, s32 s, s32 c);
extern void func_01ff803c(MtxFx43 *m, s32 s, s32 c);
extern void func_01ff810c(const MtxFx43 *a, const MtxFx43 *b, MtxFx43 *ab);
extern s32 func_0206805c(s32 a, s32 b);
extern void func_020673cc(MtxFx43 *m, s32 x, s32 y, s32 z);
extern void func_0206d098(const MtxFx43 *src, MtxFx43 *dst);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline u16 FX_RadToIdx(s32 rad) {
    return (u16) ((0x28be60db9391LL * rad + 0x80000000000LL) >> 44);
}

void func_020c5e0c(void *unused, MtxFx43 *out, s32 idx) {
    VecFx32 dir;
    VecFx32 pos;
    MtxFx43 mtx;
    MtxFx43 scale;
    MtxFx43 rotX;
    MtxFx43 rotY;
    MtxFx43 rotZ;
    VecFx32 *points = data_027c0364->points;
    s32 len;
    s32 az;
    u16 ax;
    u16 ay;

    func_020685f8(&points[idx + 1], &points[idx], &dir);
    len = func_020683f4(&dir);
    pos = points[idx];
    ax  = (u16) -FX_RadToIdx(func_02068660(dir.y, func_02067ff0(FX_Mul(dir.z, dir.z) + FX_Mul(dir.x, dir.x))));
    ay  = FX_RadToIdx(func_02068660(dir.x, dir.z));
    if (dir.y > 0) {
        az = -ay;
    } else {
        az = ay;
    }
    func_01ff8000(&rotX, data_0212708c[(ax >> 4) * 2], data_0212708c[(ax >> 4) * 2 + 1]);
    func_01ff8020(&rotY, data_0212708c[(ay >> 4) * 2], data_0212708c[(ay >> 4) * 2 + 1]);
    func_01ff803c(&rotZ, data_0212708c[((u16) az >> 4) * 2], data_0212708c[((u16) az >> 4) * 2 + 1]);
    func_01ff810c(&rotX, &rotY, &mtx);
    func_01ff810c(&rotZ, &mtx, &mtx);
    func_020673cc(&scale, 0x1000, 0x1000, func_0206805c(len, 0x2000));
    func_0206d098(&mtx, out);
    func_01ff810c(&scale, out, out);
    out->m[3][0] = pos.x;
    out->m[3][1] = pos.y;
    out->m[3][2] = pos.z;
}
