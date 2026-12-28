#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0xe];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
} Obj;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

void func_0209e604(s32, s32, s32);
void func_0206368c(s32, s32, s32);
void func_02089b64(Vec *, Vec *);
void func_020c0ae4(Vec *, Vec *, s32, Vec *);
void func_01ffdde8(s32, Vec *, Vec *, Vec *);
void func_020c84fc(Obj *arg0, void *arg1, s32 arg2, s32 arg3) {
    Vec ref;
    Vec neg;
    s64 mag;
    s32 scale;
    s32 b0;
    s32 b8;
    s32 sum;

    ref = *(Vec *) ((u8 *) (u8 *) arg0 + 0xB0);
    b8  = arg0->unk_b8;
    b0  = arg0->unk_b0;
    if (b8 <= 0) {
        b8 = -b8;
    }
    if (b0 <= 0) {
        b0 = -b0;
    }
    sum = b0 + b8;
    if (arg3 >= 0) {
        func_0209e604((s32) ((u8 *) (u8 *) arg0 + 0x190), 1, sum);
    }
    scale = arg2 - 0x400;
    if (scale < 0) {
        scale = 0;
    }
    func_0206368c((s32) ((u8 *) (u8 *) arg0 + 0xBC), (s32) arg1, (s32) ((u8 *) (u8 *) arg0 + 0xBC));
    neg.x = -arg0->unk_bc;
    neg.y = -arg0->unk_c0;
    neg.z = -arg0->unk_c4;
    mag   = (s64) neg.x * neg.x + (s64) neg.y * neg.y + (s64) neg.z * neg.z;
    if (mag >= data_0212d38c) {
        func_02089b64(&neg, &neg);
    }
    neg.y = 0;
    func_020c0ae4(&ref, &neg, scale, (Vec *) ((u8 *) (u8 *) arg0 + 0xB0));
    func_01ffdde8(0xA4, &neg, (Vec *) ((u8 *) (u8 *) arg0 + 0xB0), (Vec *) ((u8 *) (u8 *) arg0 + 0xB0));
    if (arg0->unk_a0 == 0x3C) {
        arg0->unk_a0 = 0;
    }
}
