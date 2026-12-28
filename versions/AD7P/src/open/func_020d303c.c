#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
s32 func_01ffdb08(s32);
s32 func_020c84e0(s32, s32, s32, s32);
s32 func_020d303c(Obj *arg0, s32 arg1, s32 arg2) {
    u8 sp0[12];
    s32 i;
    s32 found;
    s32 h;

    found = 0;
    h     = func_01ffdb08(arg1);
    if (h == 0) {
        return 0;
    }
    for (i = 0; i < arg0->unk_00; i++) {
        ((Unk1 *) sp0)->unk_00 = 0;
        ((Unk1 *) sp0)->unk_04 = 0;
        ((Unk1 *) sp0)->unk_08 = 0;
        if (func_020c84e0(h, arg0->unk_04 + i * 0xC, arg2, (s32) sp0) != 0) {
            found = 1;
        }
    }
    return found;
}
