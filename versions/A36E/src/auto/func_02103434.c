#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

s32 func_02103434(void) {
    return ((Obj *) data_02154ae4)->unk_7c;
}
