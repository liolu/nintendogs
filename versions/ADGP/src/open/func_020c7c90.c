#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x10];
    u16 unk_a2;
    u8 unk_a4[0xc];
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

void func_02068658(s32, s32, s32);
s32 func_01ffdb08(s32);
void func_020c7f34(s32, s32);
s32 func_0209d4fc(s32, s32, s32);

void func_020c7c90(Obj *arg0, Vec *arg1, s32 arg2) {
    Vec v;
    s16 i;
    s32 h;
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
    func_02068658((s32) arg0 + 0xBC, (s32) &v, (s32) arg0 + 0xBC);
    for (i = 0; i < 3; i++) {
        if ((arg0->unk_16c & (1 << (i + 3))) != 0) {
            h = func_01ffdb08(i);
            if (h != 0) {
                func_020c7f34(h, (s32) arg0);
            }
        }
    }
    if (arg0->unk_a2 == 0) {
        arg0->unk_b0 = arg0->unk_b0 + (arg1->x << arg2);
        arg0->unk_b8 = arg0->unk_b8 + (arg1->z << arg2);
    }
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
        func_0209d4fc((s32) arg0 + 0x190, 2, b + a + c);
    }
}
