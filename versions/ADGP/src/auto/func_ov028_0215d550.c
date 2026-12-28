#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_ov028_0215d550(void) {
    return ((Obj *) data_ov028_0215ddf0)->unk_28;
}
