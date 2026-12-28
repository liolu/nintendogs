#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

void func_0200fdf8(void) {
    ((Obj *) &data_0214a570)->unk_94 = 0;
}
