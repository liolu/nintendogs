#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_020a0e14(void) {
    ((Obj *) &data_021599cc)->unk_24 = 0;
    ((Obj *) &data_021599cc)->unk_20 = 0;
}
