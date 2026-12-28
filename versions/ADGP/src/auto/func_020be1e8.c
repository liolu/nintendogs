#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020be1e8(s32 arg0) {
    ((Obj *) data_021592d0)->unk_04 = arg0;
}
