#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

extern void *data_ov007_0215e7e0;

void func_ov007_0215b960(s32 arg0) {
    ((Obj *) data_ov007_0215e7e0)->unk_14 = arg0;
}
