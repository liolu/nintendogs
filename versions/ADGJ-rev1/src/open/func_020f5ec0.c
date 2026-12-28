#include "m2c.h"

extern char data_0215512c[];

extern u32 data_021473c4;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
void func_020f07bc(s32);
s32 func_020f5ec0(s32 arg0) {
    Obj *base = (Obj *) (data_0215512c + arg0 * 0x88);
    u32 bit;
    s32 old = -1;

    if (data_021473c4 == 0) {
        return -1;
    }
    bit = 1 << arg0;
    if (data_021473c4 & bit) {
        old          = base->unk_80 ? *(s32 *) (u8 *) base : base->unk_84;
        base->unk_80 = 0;
        base->unk_84 = -1;
    }
    data_021473c4 ^= bit;
    return old;
}
