#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s32 func_02118114(void *, s32, s32, s32, s32);
s32 func_0211828c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj *base;
    s16 i;
    u16 mask;

    base = (Obj *) data_0215bd00;
    for (i = 0; i < 4; i = (s16) (i + 1)) {
        mask = (u16) (1 << i);
        if ((base->unk_18 & mask) == 0) {
            base->unk_18 |= mask;
            goto found;
        }
    }
    i = -1;
found:
    if (i != -1) {
        if (func_02118114((u8 *) base + 0x28 + i * 4, arg0, arg1, arg2, arg3) != 0) {
            return i;
        }
    }
    return -1;
}
