#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_ov027_02159378(void) {
    return ((Obj *) data_ov027_02159bb0)->unk_1c;
}
