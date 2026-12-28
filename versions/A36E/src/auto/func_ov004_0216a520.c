#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_ov004_0216a520(void) {
    return ((Obj *) data_ov004_0216c304)->unk_40;
}
