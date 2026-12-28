#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x33ac];
    s32 unk_33ac;
} Obj;

s32 func_ov004_0215a790(void) {
    return ((Obj *) data_ov004_0216e3e0)->unk_33ac;
}
