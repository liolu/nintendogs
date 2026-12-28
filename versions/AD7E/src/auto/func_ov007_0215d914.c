#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_ov007_0215d914(void) {
    return ((Obj *) data_ov007_02160c40)->unk_28;
}
