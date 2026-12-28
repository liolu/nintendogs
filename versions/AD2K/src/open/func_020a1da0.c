#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern u8 data_0215c680[];
extern u8 data_021320c5[];
extern u8 data_0215c8bc[];
extern u8 data_0215c8f4[];
s32 func_0206c054(s32);
s32 func_020a282c(s32, s32, s32, s32);
s32 func_020a1da0(M2C_UNK arg0, M2C_UNK arg1) {
    Unk1 *base;
    u8 thing;
    s16 i;
    u16 mask;
    s32 state;
    s32 bad;

    thing = *((u8 *) ((s8 *) &data_021320c5 + (((Obj *) &data_0215c680)->unk_18 * 6)));
    state = func_0206c054((s32) &data_0215c8bc);
    bad   = (state == 4) || (state == 5) || (state == 0x3E);
    if (bad != 0) {
        return -1;
    }
    if (thing != 0xFF) {
        base = (Unk1 *) data_0215c8f4;
        for (i = 0; i < 4; i = (s16) (i + 1)) {
            mask = (u16) (1 << i);
            if ((base->unk_18 & mask) == 0) {
                base->unk_18 |= mask;
                goto found;
            }
        }
        i = -1;
    found:
        if (i == -1 || func_020a282c((s32) ((u8 *) base + 0x28 + i * 4), thing, arg0, arg1) == 0) {
            i = -1;
        }
        return i;
    }
    return -1;
}
