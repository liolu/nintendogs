#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
    s32 unk_70;
    s32 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6c;
} Obj;
s32 func_0206baec(void);
s32 func_02098cb0(s32, s32);
void func_02098d54(s32, void *, void *, void *);
void func_020fe748(s32 arg0, void *arg1, void *arg2);
void func_0200e9a8(s32 arg0, s32 arg1, void *arg2);
void func_020d2894(void) {
    s32 a[3];
    s32 out[3];
    s32 c0[3];
    s32 c1[3];
    s32 c2[3];
    s32 dx;
    s32 dy;
    Unk1 *r;
    s32 d;
    s32 e;
    s32 f;

    dx    = data_02149e64[0] - 0x7f;
    dy    = -data_02149e64[1];
    r     = (Unk1 *) func_0206baec();
    c0[0] = ((Obj *) data_021520d0)->unk_4c;
    c0[1] = ((Obj *) data_021520d0)->unk_58;
    c0[2] = ((Obj *) data_021520d0)->unk_64;
    c1[0] = ((Obj *) data_021520d0)->unk_50;
    c1[1] = ((Obj *) data_021520d0)->unk_5c;
    c1[2] = ((Obj *) data_021520d0)->unk_68;
    c2[0] = ((Obj *) data_021520d0)->unk_54;
    c2[1] = ((Obj *) data_021520d0)->unk_60;
    c2[2] = ((Obj *) data_021520d0)->unk_6c;
    d     = func_02098cb0(r->unk_6c, r->unk_6e);
    e     = (s32) (((s64) r->unk_74 * d + 0x800) >> 12);
    f     = (s32) (((s64) e * r->unk_70 + 0x800) >> 12);
    func_02098d54(-0x12000, c2, (s8 *) (s32) r + 0x30, a);
    func_02098d54(f * dx * 20 / 128, c0, a, a);
    func_02098d54(e * dy * 20 / 192, c1, a, a);
    func_020fe748((s32) r, a, out);
    func_0200e9a8(0x31, 0, out);
}
