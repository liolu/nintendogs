#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x110];
    s32 unk_110;
} Obj;

s32 func_02086c68(void) {
    return ((Obj *) data_0214d160)->unk_110;
}
