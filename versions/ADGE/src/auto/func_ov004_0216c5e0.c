#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

extern void *data_ov004_0216e3c4;

s32 func_ov004_0216c5e0(void) {
    return ((Obj *) data_ov004_0216e3c4)->unk_40;
}
