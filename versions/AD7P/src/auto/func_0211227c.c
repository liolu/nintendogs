#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc848];
    s32 unk_c844;
} Obj;

void func_0211227c(void) {
    ((Obj *) data_0215bd78)->unk_c844 = 4;
}
