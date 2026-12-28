#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2ec];
    s16 unk_2ec;
} Obj;

void func_02105bd0(void) {
    ((Obj *) data_0215607c)->unk_2ec = 2;
}
