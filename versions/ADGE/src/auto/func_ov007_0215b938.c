#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

extern void *data_ov007_0215e7e0;

void func_ov007_0215b938(s32 arg0) {
    ((Obj *) data_ov007_0215e7e0)->unk_20 = arg0;
}
