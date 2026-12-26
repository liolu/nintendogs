#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

extern void *data_ov001_0215c540;

s32 func_ov001_0215a434(void) {
    return ((Obj *) data_ov001_0215c540)->unk_08;
}
