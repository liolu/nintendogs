#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

void func_020f5acc(void) {
    ((Obj *) data_02154a94)->unk_54 = 0;
}
