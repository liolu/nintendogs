#include "m2c.h"

typedef struct {
    u8 unk_00[0x118];
    s32 unk_118;
    s32 unk_11c;
} Obj;

extern void *data_ov007_0215e7fc;

void func_ov007_0215cf5c(s32 arg0, s32 arg1) {
    ((Obj *) data_ov007_0215e7fc)->unk_118 = arg0;
    ((Obj *) data_ov007_0215e7fc)->unk_11c = arg1;
}
