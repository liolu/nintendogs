#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_ov006_021594f4(void) {
    return ((Obj *) data_ov006_0215bb60)->unk_28;
}
