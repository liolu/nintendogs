#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s32 *unk_148;
} Obj;

void func_020a46b0(Obj *arg0) {
    s32 *temp_r2;

    temp_r2 = arg0->unk_148;
    if (temp_r2 != NULL) {
        *temp_r2      = 0;
        arg0->unk_148 = NULL;
    }
    M2C_FIELD((s32) arg0, s32 *, 0x10C)          = (s32) (M2C_FIELD((s32) arg0, s32 *, 0x10C) & ~1);
    M2C_FIELD((s32) arg0, volatile s32 *, 0x10C) = (s32) (M2C_FIELD((s32) arg0, volatile s32 *, 0x10C) & ~4);
    M2C_FIELD((s32) arg0, s32 *, 0x10C)          = (s32) (M2C_FIELD((s32) arg0, s32 *, 0x10C) & ~2);
}
