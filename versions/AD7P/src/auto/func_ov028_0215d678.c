#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_ov028_0215d678(void) {
    return ((Obj *) data_ov028_0215deb0)->unk_1c;
}
