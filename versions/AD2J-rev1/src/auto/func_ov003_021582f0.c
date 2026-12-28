#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x33ac];
    s32 unk_33ac;
} Obj;

s32 func_ov003_021582f0(void) {
    return ((Obj *) data_ov003_0216be20)->unk_33ac;
}
