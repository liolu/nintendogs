#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc850];
    s32 unk_c844;
} Obj;

void func_021140c4(void) {
    ((Obj *) data_0215ec98)->unk_c844 = 4;
}
