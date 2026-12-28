#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020f1598(void) {
    ((Obj *) data_0215bca0)->unk_04 = 0;
}
