#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
} Obj;

s32 func_ov027_02158718(void) {
    return ((Obj *) data_ov027_02159b34)->unk_108;
}
