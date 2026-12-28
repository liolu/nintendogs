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

void func_0200dbbc(s32 p) {
    s32 r;
    s32 found;
    void *dog;
    s8 i;
    s32 local[3];

    r     = func_020364f4(p);
    found = -1;
    dog   = 0;
    if (r != 0) {
        *(S12 *) (p + 0x26C) = *(S12 *) (r + 8);
        func_0203949c(p);
        func_020374c0(p, 0x302);
    }
    for (i = 0; i < 3; i++) {
        if (func_02032b1c(p, i) != 0) {
            dog = (void *) func_01ffdb08(i);
            if (dog != 0) {
                func_020276d8((s32) dog, local);
                func_020685f8(local, p + 0x2A0, local);
                if (func_02009fa8(local, p + 0x1A4) != 0) {
                    found = i;
                    break;
                }
            }
        }
    }
    if (func_02028a40(p, 0, 1) != 0) {
        if (func_02022e84(p, 0x28) != 0 || func_02022e84(p, 0x29) != 0) {
            func_02029574(p);
        }
        return;
    }
    if (func_0203599c(p, 0) != 0) {
        if (func_02022e84(p, 0x28) != 0 || func_02022e84(p, 0x29) != 0) {
            func_02029574(p);
        }
        return;
    }
    if (found != -1) {
        if (func_02022e84(p, 0x28) != 0 || func_02022e84(p, 0x29) != 0) {
            func_02029574(p);
        }
        func_0203635c(p, (s16) found);
        func_0205584c(p, dog);
        return;
    }
    if (r == 0) {
        if (func_02022e84(p, 0x28) != 0 || func_02022e84(p, 0x29) != 0) {
            func_02029574(p);
        }
        func_0202fdec(p);
        return;
    }
    if (((Obj *) p)->unk_a0 == 0) {
        func_0202fa78(p);
        return;
    }
    if (((Obj *) p)->unk_fc <= 0x190) {
        return;
    }
    if (func_02022e84(p, 0x28) != 0 || func_02022e84(p, 0x29) != 0) {
        func_02029574(p);
    }
    func_0202fdec(p);
}
