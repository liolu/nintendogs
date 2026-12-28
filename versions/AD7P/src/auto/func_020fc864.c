#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5038];
    s32 unk_5034;
} Obj;

void func_020fc864(void) {
    ((Obj *) data_0215bd78)->unk_5034 = 0;
}
