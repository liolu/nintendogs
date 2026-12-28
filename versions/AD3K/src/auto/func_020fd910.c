#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1de8];
    s32 unk_1de4;
} Obj;

void func_020fd910(s32 arg0) {
    ((Obj *) data_0215ec98)->unk_1de4 = arg0;
}
