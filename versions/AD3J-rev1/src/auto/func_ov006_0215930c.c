#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_ov006_0215930c(s32 arg0) {
    ((Obj *) data_ov006_0215bb60)->unk_14 = arg0;
}
