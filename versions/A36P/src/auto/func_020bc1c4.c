#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

s32 func_020bc1c4(void) {
    return ((Obj *) data_02159464)->unk_7c;
}
