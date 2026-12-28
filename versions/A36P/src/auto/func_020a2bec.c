#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

void func_020a2bec(void) {
    ((Obj *) &data_02159324)->unk_94 = 0;
}
