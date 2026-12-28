#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0a[0x20];
    u16 unk_2a;
} Obj;

s32 func_0209934c(Obj *arg0, s16 arg1) {
    u16 mask;
    s16 i;
    s32 slot;

    if (func_020bca1c() != -0xB) {
        for (i = 0; i < *(s32 *) (u8 *) arg0; i++) {
            mask = (u16) (1 << i);
            if ((arg0->unk_04 & mask) != 0) {
                if (((s16 *) ((u8 *) arg0 + 0x12))[i] == arg1) {
                    if (((s32 *) ((u8 *) arg0 + 0x18))[i] != 0) {
                        arg0->unk_06 |= mask;
                        return i;
                    }
                }
            }
        }
        slot = func_02098c94((u8 *) arg0);
        if (slot == -1) {
            return slot;
        }
        ((s16 *) ((u8 *) arg0 + 0x12))[slot] = arg1;
        mask                                 = (u16) (1 << slot);
        arg0->unk_04 |= mask;
        arg0->unk_06 |= mask;
        arg0->unk_08 |= mask;
        ((s32 *) ((u8 *) arg0 + 0x2C))[slot] = 0;
        ((s32 *) ((u8 *) arg0 + 0x38))[slot] = 0;
        arg0->unk_2a &= ~mask;
        return slot;
    }
    return -1;
}
