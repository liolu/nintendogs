#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_0211a420(void) {
    ((Obj *) data_0215a07c)->unk_04 = 0;
}
