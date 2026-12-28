#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u8 unk_20[0x98];
    u16 unk_b8;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} M2C_S12;

s32 func_020a82fc(Obj *arg0, M2C_S12 *arg1) {
    s32 v = arg0->unk_b8;

    if (v == 0) {
        *arg1 = *(M2C_S12 *) ((s8 *) arg0->unk_1c + 0x30);
        return 0;
    }
    if (v < 0x3C) {
        *arg1 = *(M2C_S12 *) ((s8 *) arg0->unk_1c + 0x30);
        return 1;
    }
    *arg1 = *(M2C_S12 *) ((s8 *) (u8 *) arg0 + 0x9C);
    return 1;
}
