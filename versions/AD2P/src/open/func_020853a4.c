#include "m2c.h"

typedef struct {
    u8 unk_00[0x60];
    s16 unk_60;
    s16 unk_62;
    s16 unk_64;
    s16 unk_66;
    s16 unk_68;
    s16 unk_6a;
} Obj;

#define FX_Mul(x, y) ((s32) (((s64) x * (y) + 0x800) >> 12))

typedef struct Vecx16 {
    s16 x;
    s16 y;
    s16 z;
} VecFx16;

void func_02068488(struct Vecx16 *a, struct Vecx16 *b, struct Vecx16 *dst);
void func_0206818c(struct Vecx16 *src, struct Vecx16 *dst);

void func_020853a4(s32 *out, s32 *v, Obj *m) {
    struct Vecx16 n;

    func_02068488((struct Vecx16 *) ((u8 *) m + 0x60), (struct Vecx16 *) ((u8 *) m + 0x66), &n);
    func_0206818c(&n, &n);

    out[0] = FX_Mul(v[2], n.x) + (FX_Mul(v[0], m->unk_60) + FX_Mul(v[1], m->unk_66));
    out[1] = FX_Mul(v[2], n.y) + (FX_Mul(v[0], m->unk_62) + FX_Mul(v[1], m->unk_68));
    out[2] = FX_Mul(v[2], n.z) + (FX_Mul(v[0], m->unk_64) + FX_Mul(v[1], m->unk_6a));
}
