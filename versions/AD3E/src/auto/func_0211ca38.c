#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0211ca38(void) {
    ((Obj *) data_0215a080)->unk_08 = 1;
}
