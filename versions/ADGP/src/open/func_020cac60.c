#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

typedef struct {
    unsigned int w[3];
} Unk12;

void func_020cac60(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (arg2 != 0) {
        *(Unk12 *) (M2C_UNK) arg0                = *(Unk12 *) arg1;
        *(Unk12 *) ((s8 *) (M2C_UNK) arg0 + 0xC) = *(Unk12 *) ((s8 *) arg2 + 0xBC);
        arg0->unk_18                             = 0;
        arg0->unk_1c                             = 0x1000;
        arg0->unk_20                             = 0;
        arg0->unk_24                             = 0x14000;
    }
}
