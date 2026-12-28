#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_0209ddf4(void) {
    ((Obj *) &data_02153778)->unk_24 = 0;
    ((Obj *) &data_02153778)->unk_20 = 0;
}
