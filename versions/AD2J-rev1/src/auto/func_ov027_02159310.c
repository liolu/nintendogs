#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_ov027_02159310(void) {
    return ((Obj *) data_ov027_02159bb0)->unk_28;
}
