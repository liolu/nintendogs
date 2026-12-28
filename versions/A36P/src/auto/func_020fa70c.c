#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

void func_020fa70c(void) {
    ((Obj *) data_0215be48)->unk_4868 = 1;
}
