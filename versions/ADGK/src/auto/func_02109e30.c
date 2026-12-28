#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5098];
    s32 unk_508c;
} Obj;

void func_02109e30(s32 arg0) {
    ((Obj *) data_0215ec98)->unk_508c = arg0;
}
