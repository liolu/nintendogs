#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_020a1c88(void) {
    ((Obj *) &data_0215c8f4)->unk_24 = 0;
    ((Obj *) &data_0215c8f4)->unk_20 = 0;
}
