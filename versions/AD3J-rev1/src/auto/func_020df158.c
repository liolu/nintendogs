#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020df158(void) {
    ((Obj *) data_02154ca8)->unk_04 = 0;
}
