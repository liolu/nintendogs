#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

s32 func_020aa1c4(void) {
    return ((Obj *) data_02157828)->unk_54;
}
