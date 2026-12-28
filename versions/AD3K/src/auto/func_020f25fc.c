#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020f25fc(void) {
    ((Obj *) data_0215ec90)->unk_04 = 1;
}
