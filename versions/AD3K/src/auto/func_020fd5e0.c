#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5040];
    s32 unk_5034;
} Obj;

void func_020fd5e0(void) {
    ((Obj *) data_0215ec98)->unk_5034 = 0;
}
