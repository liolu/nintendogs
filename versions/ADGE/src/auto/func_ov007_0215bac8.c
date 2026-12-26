#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

extern void *data_ov007_0215e7e0;

s32 func_ov007_0215bac8(void) {
    return ((Obj *) data_ov007_0215e7e0)->unk_34;
}
