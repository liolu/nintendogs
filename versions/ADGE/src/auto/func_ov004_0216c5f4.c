#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

extern void *data_ov004_0216e3c4;

void func_ov004_0216c5f4(s32 arg0) {
    ((Obj *) data_ov004_0216e3c4)->unk_40 = arg0;
}
