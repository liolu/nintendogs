#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5034];
    s32 unk_5034;
} Obj;

void func_020fc568(void) {
    ((Obj *) data_0215be48)->unk_5034 = 0;
}
