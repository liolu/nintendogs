#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1de8];
    s32 unk_1de8;
} Obj;

void func_020ed56c(s32 arg0) {
    ((Obj *) data_02159eb4)->unk_1de8 = arg0;
}
