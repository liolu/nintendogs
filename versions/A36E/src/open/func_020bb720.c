#include "m2c.h"

#include "globals.h"

extern u32 data_0213f2a8;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
void func_0209edb4(s32);
s32 func_020bb720(s32 arg0) {
    Obj *base = (Obj *) (data_021539c4 + arg0 * 0x88);
    u32 bit;
    s32 old = -1;

    if (data_0213f2a8 == 0) {
        return -1;
    }
    bit = 1 << arg0;
    if (data_0213f2a8 & bit) {
        old          = base->unk_80 ? *(s32 *) (u8 *) base : base->unk_84;
        base->unk_80 = 0;
        base->unk_84 = -1;
    }
    data_0213f2a8 ^= bit;
    return old;
}
