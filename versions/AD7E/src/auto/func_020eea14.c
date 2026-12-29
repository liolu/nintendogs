#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc848];
    s32 unk_c844;
} Obj;

void func_020eea14(void) {
    ((Obj *) data_0215b8b4)->unk_c844 = 4;
}
