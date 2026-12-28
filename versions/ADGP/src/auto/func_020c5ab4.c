#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void func_020c5ab4(Obj *arg0, void *arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                        = arg0->unk_214;
    temp_r0_2                      = temp_r0 + 0xC;
    *(M2C_S12 *) ((s8 *) arg1 + 0) = *(M2C_S12 *) ((s8 *) temp_r0 + 12);
}
