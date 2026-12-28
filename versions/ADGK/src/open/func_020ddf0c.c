#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
} Obj;
s32 func_020dd86c(s32 arg0, s32 *arg1, s32 arg2, s16 arg3);
s32 func_020dd390(s32 arg0, s32 arg1, s32 arg2);
s32 func_020dcf20(s32 arg0, s32 arg1, s32 arg2, s16 arg3);
s32 func_020ddf0c(s32 **arg0, u32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 r;
    Obj *ent;

    if (arg0 == 0 || *arg0 == 0) {
        return 0;
    }
    if (arg1 >= (u32) * (*arg0)) {
        return 0;
    }
    r = func_020dd86c(arg2, &arg3, 0, arg4);
    if (r < 0) {
        goto out;
    }
    ent = (Obj *) ((u8 *) *arg0 + 0x94 + arg1 * 0x18);
    if (func_020dd390(ent->unk_14, arg2, arg3) != 1) {
        r = -4;
        goto out;
    }
    func_020dcf20(ent->unk_14, arg2, arg3, arg4);
    ent->unk_04 = 1;
    ent->unk_00 = 1;
out:
    return r;
}
