#include "m2c.h"

typedef struct {
    u8 unk_00[0xc8];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void func_020fa440(Obj *arg0) {
    Vec3 vec_a;
    Vec3 vec_b;
    Vec3 vec_c;
    Vec3 vec_d;

    vec_a.x                      = arg0->unk_c8;
    vec_a.y                      = arg0->unk_cc;
    vec_a.z                      = arg0->unk_d0;
    vec_b.z                      = arg0->unk_dc;
    vec_b.y                      = arg0->unk_d8;
    vec_b.x                      = arg0->unk_d4;
    vec_c.x                      = arg0->unk_e0;
    vec_c.y                      = arg0->unk_e4;
    vec_c.z                      = arg0->unk_e8;
    vec_d                        = vec_a;
    vec_a                        = vec_c;
    vec_c.x                      = -vec_d.x;
    vec_c.y                      = -vec_d.y;
    vec_c.z                      = -vec_d.z;
    arg0->unk_c8 = vec_a.x;
    arg0->unk_cc = vec_a.y;
    arg0->unk_d0 = vec_a.z;
    arg0->unk_d4 = vec_b.x;
    arg0->unk_d8 = vec_b.y;
    arg0->unk_dc = vec_b.z;
    arg0->unk_e0 = vec_c.x;
    arg0->unk_e4 = vec_c.y;
    arg0->unk_e8 = vec_c.z;
}
