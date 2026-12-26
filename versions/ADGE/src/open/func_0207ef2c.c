#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;
extern s32 data_027c0004[];
extern u8 data_02153e04[];
void func_0207ef2c(u32 arg0, s32 arg1) {
    s32 i;
    Obj *entry;

#pragma opt_strength_reduction off
    for (i = 0; i < 0x16; i++) {
        if (arg0 & 1) {
            entry = (Obj *) 0;
            if (i >= 8 && i <= 0xB) {
                entry = (Obj *) (data_02153e04 + (i - 8) * 0xC);
            } else if (i >= 3 && i <= 6) {
                entry = (Obj *) (data_02153e04 + (i + 1) * 0xC);
            } else {
                data_027c0004[i] = arg1;
            }
            if ((u8 *) entry != 0) {
                entry->unk_00 = arg1;
                entry->unk_08 = 0;
                entry->unk_04 = 1;
            }
        }
        arg0 >>= 1;
    }
}
