#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_020c90a8(s32 arg0) {
    ((Obj *) data_02154930)->unk_2c = arg0;
}
