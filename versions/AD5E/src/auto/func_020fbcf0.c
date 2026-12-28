#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020fbcf0(void) {
    ((Obj *) data_02159f00)->unk_04 = 0;
}
