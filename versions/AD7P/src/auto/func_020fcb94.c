#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1de8];
    s32 unk_1de4;
} Obj;

void func_020fcb94(s32 arg0) {
    ((Obj *) data_0215bd78)->unk_1de4 = arg0;
}
