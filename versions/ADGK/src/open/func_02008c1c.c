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

void func_02008c1c(s32 p) {
    s32 r;
    s32 found;
    void *dog;
    s8 i;
    s32 local[3];

    r     = func_02031554(p);
    found = -1;
    dog   = 0;
    if (r != 0) {
        *(S12 *) (p + 0x26C) = *(S12 *) (r + 8);
        func_020344fc(p);
        func_02032520(p, 0x302);
    }
    for (i = 0; i < 3; i++) {
        if (func_0202db7c(p, i) != 0) {
            dog = (void *) func_01ffd77c(i);
            if (dog != 0) {
                func_02022738((s32) dog, local);
                func_02063658(local, p + 0x2A0, local);
                if (func_02005008(local, p + 0x1A4) != 0) {
                    found = i;
                    break;
                }
            }
        }
    }
    if (func_02023aa0(p, 0, 1) != 0) {
        if (func_0201dee4(p, 0x28) != 0 || func_0201dee4(p, 0x29) != 0) {
            func_020245d4(p);
        }
        return;
    }
    if (func_020309fc(p, 0) != 0) {
        if (func_0201dee4(p, 0x28) != 0 || func_0201dee4(p, 0x29) != 0) {
            func_020245d4(p);
        }
        return;
    }
    if (found != -1) {
        if (func_0201dee4(p, 0x28) != 0 || func_0201dee4(p, 0x29) != 0) {
            func_020245d4(p);
        }
        func_020313bc(p, (s16) found);
        func_020508ac(p, dog);
        return;
    }
    if (r == 0) {
        if (func_0201dee4(p, 0x28) != 0 || func_0201dee4(p, 0x29) != 0) {
            func_020245d4(p);
        }
        func_0202ae4c(p);
        return;
    }
    if (((Obj *) p)->unk_a0 == 0) {
        func_0202aad8(p);
        return;
    }
    if (((Obj *) p)->unk_fc <= 0x190) {
        return;
    }
    if (func_0201dee4(p, 0x28) != 0 || func_0201dee4(p, 0x29) != 0) {
        func_020245d4(p);
    }
    func_0202ae4c(p);
}
