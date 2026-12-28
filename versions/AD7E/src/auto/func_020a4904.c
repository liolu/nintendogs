#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    s16 unk_50;
} Obj;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void func_020a4904(Obj *arg0) {
    void *temp_r1;
    void *temp_r3;

    arg0->unk_50                           = 0x3C;
    temp_r1                                = (u8 *) arg0 + 0xC;
    temp_r3                                = (u8 *) arg0 + 0x54;
    *(M2C_S12 *) ((s8 *) (u8 *) arg0 + 84) = *(M2C_S12 *) ((s8 *) (u8 *) arg0 + 12);
}
