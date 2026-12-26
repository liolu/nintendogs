#include "m2c.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
} Obj;

extern void *data_ov028_0215bfb4;

s32 func_ov028_0215ab98(void) {
    return ((Obj *) data_ov028_0215bfb4)->unk_108;
}
