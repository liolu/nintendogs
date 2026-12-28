#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

void func_02119c3c(void) {
    ((Obj *) &data_0215bd40)->unk_94 = 0;
}
