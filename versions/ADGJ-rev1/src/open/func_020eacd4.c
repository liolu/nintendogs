#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
} Obj;
s32 func_020eacd4(Obj *arg0, M2C_UNK arg1, s32 arg2) {
    s32 idx;

    idx = func_020ead20((s32) arg0, arg1);
    if (idx != -1) {
        *(s32 *) ((s32) arg0 + idx * 4 + 0x2C) = arg2;
        arg0->unk_2a |= 1 << idx;
    }
    return idx;
}
