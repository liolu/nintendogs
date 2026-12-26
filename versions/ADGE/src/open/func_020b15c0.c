#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x1e];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0xb0];
    s32 unk_16c;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern s64 data_02124d28;
void func_02068270(s32, s32, s32);
s32 func_01ffdb08(s32);
void func_020b1ad0(s32, s32);
s32 func_02006a20(Vec *, Vec *);
void func_020a9624(Vec *, Vec *, s32, Vec *);
s32 func_0208b948(s32, s32, s32);

void func_020b15c0(Obj *arg0, Vec *arg1, s32 arg2) {
    Vec v;
    Vec out;
    s16 i;
    s32 h;
    s64 sq;
    s32 b, a, c;

    v = *arg1;
    if (v.x > 0x333) {
        v.x = 0x333;
    }
    if (v.y > 0x333) {
        v.y = 0x333;
    }
    if (v.z > 0x333) {
        v.z = 0x333;
    }
    if (v.x < -0x333) {
        v.x = -0x333;
    }
    if (v.y < -0x333) {
        v.y = -0x333;
    }
    if (v.z < -0x333) {
        v.z = -0x333;
    }
    func_02068270((s32) arg0 + 0xBC, (s32) &v, (s32) arg0 + 0xBC);
    for (i = 0; i < 3; i++) {
        if ((arg0->unk_16c & (1 << (i + 3))) != 0) {
            h = func_01ffdb08(i);
            if (h != 0) {
                func_020b1ad0(h, (s32) arg0);
            }
        }
    }
    v  = *arg1;
    sq = (s64) v.x * v.x + (s64) v.y * v.y + (s64) v.z * v.z;
    h  = sq < data_02124d28 ? 0 : func_02006a20(&v, &out);
    if (h != 0) {
        func_020a9624((Vec *) ((s32) arg0 + 0xB0), &out, arg2, (Vec *) ((s32) arg0 + 0xB0));
    }
    if (arg1->x > 0) {
        arg0->unk_b0 = arg0->unk_b0 + 0x52;
    } else {
        arg0->unk_b0 = arg0->unk_b0 - 0x52;
    }
    if (arg1->z > 0) {
        arg0->unk_b8 = arg0->unk_b8 + 0x52;
    } else {
        arg0->unk_b8 = arg0->unk_b8 - 0x52;
    }
    arg0->unk_b0 = arg0->unk_b0 + (arg1->x >> 3);
    arg0->unk_b8 = arg0->unk_b8 + (arg1->z >> 3);
    if (arg0->unk_b0 > 0x99A) {
        arg0->unk_b0 = 0x99A;
    }
    if (arg0->unk_b4 > 0x99A) {
        arg0->unk_b4 = 0x99A;
    }
    if (arg0->unk_b8 > 0x99A) {
        arg0->unk_b8 = 0x99A;
    }
    if (arg0->unk_b0 < -0x99A) {
        arg0->unk_b0 = -0x99A;
    }
    if (arg0->unk_b4 < -0x99A) {
        arg0->unk_b4 = -0x99A;
    }
    if (arg0->unk_b8 < -0x99A) {
        arg0->unk_b8 = -0x99A;
    }
    if (arg0->unk_90 == 1) {
        a = arg0->unk_b4;
        b = arg0->unk_b0;
        if (a <= 0) {
            a = -a;
        }
        if (b <= 0) {
            b = -b;
        }
        c = arg0->unk_b8;
        if (c <= 0) {
            c = -c;
        }
        func_0208b948((s32) arg0 + 0x190, 2, b + a + c);
    }
}
