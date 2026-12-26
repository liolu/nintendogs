#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

extern void *data_ov028_0215c030;

s32 func_ov028_0215b7f8(void) {
    return ((Obj *) data_ov028_0215c030)->unk_1c;
}
