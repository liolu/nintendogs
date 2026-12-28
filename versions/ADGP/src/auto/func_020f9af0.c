#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

void func_020f9af0(void) {
    ((Obj *) data_0215bca8)->unk_4868 = 1;
}
