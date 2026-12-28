#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;

void func_0211c10c(void) {
    ((Obj *) data_0215ee14)->unk_198 = 1;
}
