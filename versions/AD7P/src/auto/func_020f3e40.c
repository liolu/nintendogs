#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020f3e40(void) {
    ((Obj *) data_0215bd74)->unk_08 = 1;
}
