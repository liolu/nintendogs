#include "m2c.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 w[12];
} Block48;

void func_02099280(s32 arg0, Vec3 *arg1, s32 arg2);
s32 func_02099048(s32 arg0);
void func_0200a790(s32 arg0, s32 arg1, s32 arg2);

void func_02076834(Obj *arg0, Vec3 *arg1, Block48 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    Vec3 local;
    s32 v;

    local = *arg1;
    if (local.x > 0x333) {
        local.x = 0x333;
    }
    if (local.y > 0x333) {
        local.y = 0x333;
    }
    if (local.z > 0x333) {
        local.z = 0x333;
    }
    if (local.x < -0x333) {
        local.x = -0x333;
    }
    if (local.y < -0x333) {
        local.y = -0x333;
    }
    if (local.z < -0x333) {
        local.z = -0x333;
    }
    func_02099280((s32) arg0 + 0xBC, &local, (s32) arg0 + 0xBC);
    if (arg0->unk_b4 >= 0) {
        return;
    }

    v = arg0->unk_b0;
    if ((v > 0 ? v : -v) < 0x29) {
        arg0->unk_b0 = 0;
    } else {
        arg0->unk_b0 = (s32) (((s64) v * arg4 + 0x800) >> 12);
    }

    v = arg0->unk_b8;
    if ((v > 0 ? v : -v) < 0x29) {
        arg0->unk_b8 = 0;
    } else {
        arg0->unk_b8 = (s32) (((s64) v * arg4 + 0x800) >> 12);
    }

    if (func_02099048((s32) arg0 + 0xB0) > 0x333) {
        if (arg5 >= 0) {
            v = arg0->unk_b4;
            func_0200a790((s32) arg0 + 0x190, 0, (v > 0 ? v : -v));
        }
        arg0->unk_b4 = -(s32) (((s64) arg0->unk_b4 * arg3 + 0x800) >> 12);
    } else {
        v                                = arg0->unk_b4;
        arg0->unk_b4                     = v - (v >> 2);
        *(Block48 *) ((s32) arg0 + 0xC8) = *arg2;
    }
}
