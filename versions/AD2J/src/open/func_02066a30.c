#include "m2c.h"

extern char data_0214a740[];

extern u32 data_0213a260;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
void func_0200ecb4(s32);
s32 func_02066a30(s32 arg0) {
    Obj *base = (Obj *) (data_0214a740 + arg0 * 0x88);
    u32 bit;
    s32 old = -1;

    if (data_0213a260 == 0) {
        return -1;
    }
    bit = 1 << arg0;
    if (data_0213a260 & bit) {
        old          = base->unk_80 ? *(s32 *) (u8 *) base : base->unk_84;
        base->unk_80 = 0;
        base->unk_84 = -1;
    }
    data_0213a260 ^= bit;
    return old;
}
