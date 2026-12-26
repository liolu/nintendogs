#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern void *data_ov007_0215e7e0;

void func_ov007_0215b94c(s32 arg0) {
    ((Obj *) data_ov007_0215e7e0)->unk_18 = arg0;
}
