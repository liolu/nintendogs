#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern u8 data_02159074[];
extern u8 data_0212fdc5[];
extern u8 data_021592ac[];
extern u8 data_021592e4[];
s32 func_02070888(s32);
s32 func_020a1624(s32, s32, s32, s32);
s32 func_020a0b98(M2C_UNK arg0, M2C_UNK arg1) {
    Unk1 *base;
    u8 thing;
    s16 i;
    u16 mask;
    s32 state;
    s32 bad;

    thing = *((u8 *) ((s8 *) &data_0212fdc5 + (((Obj *) &data_02159074)->unk_18 * 6)));
    state = func_02070888((s32) &data_021592ac);
    bad   = (state == 4) || (state == 5) || (state == 0x3E);
    if (bad != 0) {
        return -1;
    }
    if (thing != 0xFF) {
        base = (Unk1 *) data_021592e4;
        for (i = 0; i < 4; i = (s16) (i + 1)) {
            mask = (u16) (1 << i);
            if ((base->unk_18 & mask) == 0) {
                base->unk_18 |= mask;
                goto found;
            }
        }
        i = -1;
    found:
        if (i == -1 || func_020a1624((s32) ((u8 *) base + 0x28 + i * 4), thing, arg0, arg1) == 0) {
            i = -1;
        }
        return i;
    }
    return -1;
}
