#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

extern void *data_ov007_0215e7e0;

s32 func_ov007_0215bb48(void) {
    return ((Obj *) data_ov007_0215e7e0)->unk_28;
}
