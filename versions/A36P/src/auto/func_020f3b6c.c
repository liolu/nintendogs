#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_020f3b6c(void) {
    ((Obj *) data_0215be44)->unk_04 = 0;
    ((Obj *) data_0215be44)->unk_08 = 0;
}
