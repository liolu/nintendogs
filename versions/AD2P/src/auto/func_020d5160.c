#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020d5160(s32 arg0) {
    ((Obj *) data_02159334)->unk_1c = arg0;
}
