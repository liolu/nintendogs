#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void func_020d347c(Obj *arg0, s32 arg1, void *arg2) {
    s32 temp_r3;

    temp_r3                           = (arg1 * 0xC) + arg0->unk_08;
    *(M2C_S12 *) ((s8 *) temp_r3 + 0) = *(M2C_S12 *) ((s8 *) arg2 + 0);
}
