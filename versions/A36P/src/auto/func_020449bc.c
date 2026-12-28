#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

s32 func_020449bc(void) {
    return ((Obj *) data_0214f464)->unk_44;
}
