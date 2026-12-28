#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14c];
    s32 *unk_148;
} Obj;

void func_02073aa4(Obj *arg0) {
    s32 *temp_r2;

    temp_r2 = arg0->unk_148;
    if (temp_r2 != NULL) {
        *temp_r2      = 0;
        arg0->unk_148 = NULL;
    }
    M2C_FIELD((s32) arg0, s32 *, 0x110)          = (s32) (M2C_FIELD((s32) arg0, s32 *, 0x110) & ~1);
    M2C_FIELD((s32) arg0, volatile s32 *, 0x110) = (s32) (M2C_FIELD((s32) arg0, volatile s32 *, 0x110) & ~4);
    M2C_FIELD((s32) arg0, s32 *, 0x110)          = (s32) (M2C_FIELD((s32) arg0, s32 *, 0x110) & ~2);
}
