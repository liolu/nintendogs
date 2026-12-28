#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;

void func_02104aa0(void) {
    ((Obj *) data_0215a008)->unk_198 = 1;
}
