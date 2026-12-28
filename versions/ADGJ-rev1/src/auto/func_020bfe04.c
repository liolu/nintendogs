#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;

void func_020bfe04(void) {
    ((Obj *) data_02153894)->unk_198 = 1;
}
