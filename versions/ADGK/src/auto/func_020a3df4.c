#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

void func_020a3df4(void) {
    ((Obj *) &data_0215c934)->unk_94 = 0;
}
