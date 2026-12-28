#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

s32 func_020aa1ec(void) {
    return ((Obj *) data_02157828)->unk_2c;
}
