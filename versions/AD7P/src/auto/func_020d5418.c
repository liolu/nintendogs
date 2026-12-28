#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_020d5418(s32 arg0) {
    ((Obj *) data_02159bb8)->unk_14 = arg0;
}
