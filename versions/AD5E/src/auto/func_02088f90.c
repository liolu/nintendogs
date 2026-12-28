#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void func_02088f90(void) {
    ((Obj *) &data_0215424c)->unk_30 = 1;
}
