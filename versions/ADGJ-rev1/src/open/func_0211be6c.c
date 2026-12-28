#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 *unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

s32 func_02069098(s32, s32);
s32 func_02069430(const VecFx32 *);
void func_02069634(const VecFx32 *, const VecFx32 *, VecFx32 *);
void func_02069668(const VecFx32 *, const VecFx32 *, VecFx32 *);

#define FX_Mul(x, y) ((s32) (((s64) x * (y) + 0x800) >> 12))

void func_0211be6c(s32 arg0) {
    VecFx32 diff;
    s32 percent;
    s32 i;
    s32 min;
    s32 max;
    s32 len;
    s32 scale;
    VecFx32 *cur;
    VecFx32 *next;

    percent = 99;
    for (i = ((Obj *) arg0)->unk_00 - 2; i >= 0; i--) {
        if (((Obj *) arg0)->unk_0c[i] == 1) {
            continue;
        }
        max  = ((Obj *) arg0)->unk_18;
        min  = max * percent / 100;
        cur  = &M2C_FIELD(arg0, VecFx32 **, 4)[i];
        next = &M2C_FIELD(arg0, VecFx32 **, 4)[i + 1];
        func_02069634(cur, next, &diff);
        len = func_02069430(&diff);
        if (len > max) {
            scale  = func_02069098(max, len);
            diff.x = FX_Mul(diff.x, scale);
            diff.y = FX_Mul(diff.y, scale);
            diff.z = FX_Mul(diff.z, scale);
            func_02069668(next, &diff, cur);
        } else if (len < min) {
            scale  = func_02069098(min, len);
            diff.x = FX_Mul(diff.x, scale);
            diff.y = FX_Mul(diff.y, scale);
            diff.z = FX_Mul(diff.z, scale);
            func_02069668(next, &diff, cur);
        }
    }
}
