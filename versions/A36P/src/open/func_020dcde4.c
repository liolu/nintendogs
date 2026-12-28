#include "m2c.h"

typedef struct {
    u32 unk_00;
    s32 unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
} Unk1;

typedef struct {
    s32 unk_00;
} Obj;
s32 func_020dcde4(Obj *arg0, u32 arg1) {
    s32 i;
    Unk1 *base;

    if ((s32) arg0 == 0 || arg0->unk_00 == 0) {
        return 0;
    }
    base = (Unk1 *) (arg0->unk_00);
    if (arg1 >= base->unk_00) {
        return 0;
    }
    base = (Unk1 *) ((s32) base + 0x94 + arg1 * 0x18);
    for (i = 0; i < 0x30; i++) {
        ((u16 *) base->unk_14)[i + 2]    = 0;
        ((u16 *) base->unk_14)[i + 0x32] = 0;
    }
    base->unk_04 = 0;
    return 1;
}
