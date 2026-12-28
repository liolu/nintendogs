#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

void func_0209ff60(void) {
    ((Obj *) &data_021537b8)->unk_94 = 0;
}
