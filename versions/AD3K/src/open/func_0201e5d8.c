#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x26];
    u8 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    u32 unk_9e8;
} Obj;

typedef struct {
    u8 unk_00[0x3C];
} Entry;

s32 func_02022964(M2C_UNK, M2C_UNK);                /* extern */
s64 func_0207c550();
void func_0207c5e0();
s32 func_02094630();
void func_0209464c();
void func_020941d4();
s32 func_02022964(M2C_UNK, M2C_UNK);
s32 func_0201e5d8(Obj *arg0, u16 arg1, u8 arg2) {
    s16 i;
    Unk1 *entry;

    i = 0;
    do {
        if (i < 0 || i >= 0x14) {
            entry = (Unk1 *) 0;
        } else {
            entry = (Unk1 *) ((Entry *) ((u8 *) arg0->unk_9e8 + 0x90) + i);
        }
        if ((Entry *) entry != 0 && entry->unk_00 == arg1 && entry->unk_28 == arg2) {
            return i;
        }
        i = (s16) (i + 1);
    } while (i < 0x14);
    return -1;
}
