#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x33ac];
    s32 unk_33ac;
} Obj;

s32 func_ov004_021586b0(void) {
    return ((Obj *) data_ov004_0216c300)->unk_33ac;
}
