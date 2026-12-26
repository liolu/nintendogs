#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

extern M2C_UNK data_0215422c;

void func_02088f90(void) {
    ((Obj *) &data_0215422c)->unk_30 = 1;
}
