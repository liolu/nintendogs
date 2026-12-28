#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    u8 unk_a1[0x5b];
    u16 unk_fc;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S12;

void func_0200db4c(s32 p) {
    s32 r;
    s32 found;
    void *dog;
    s8 i;
    s32 local[3];

    r     = func_02036484(p);
    found = -1;
    dog   = 0;
    if (r != 0) {
        *(S12 *) (p + 0x26C) = *(S12 *) (r + 8);
        func_0203942c(p);
        func_02037450(p, 0x302);
    }
    for (i = 0; i < 3; i++) {
        if (func_02032aac(p, i) != 0) {
            dog = (void *) func_01ffdb08(i);
            if (dog != 0) {
                func_02027668((s32) dog, local);
                func_02067e34(local, p + 0x2A0, local);
                if (func_02009f38(local, p + 0x1A4) != 0) {
                    found = i;
                    break;
                }
            }
        }
    }
    if (func_020289d0(p, 0, 1) != 0) {
        if (func_02022e14(p, 0x28) != 0 || func_02022e14(p, 0x29) != 0) {
            func_02029504(p);
        }
        return;
    }
    if (func_0203592c(p, 0) != 0) {
        if (func_02022e14(p, 0x28) != 0 || func_02022e14(p, 0x29) != 0) {
            func_02029504(p);
        }
        return;
    }
    if (found != -1) {
        if (func_02022e14(p, 0x28) != 0 || func_02022e14(p, 0x29) != 0) {
            func_02029504(p);
        }
        func_020362ec(p, (s16) found);
        func_020557dc(p, dog);
        return;
    }
    if (r == 0) {
        if (func_02022e14(p, 0x28) != 0 || func_02022e14(p, 0x29) != 0) {
            func_02029504(p);
        }
        func_0202fd7c(p);
        return;
    }
    if (((Obj *) p)->unk_a0 == 0) {
        func_0202fa08(p);
        return;
    }
    if (((Obj *) p)->unk_fc <= 0x190) {
        return;
    }
    if (func_02022e14(p, 0x28) != 0 || func_02022e14(p, 0x29) != 0) {
        func_02029504(p);
    }
    func_0202fd7c(p);
}
