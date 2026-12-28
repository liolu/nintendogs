#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
#pragma opt_propagation off
s32 func_020982b8(s32 arg0) {
    u16 *base = ((u16 *) data_02153510);

    base[arg0]             = func_02071968(data_02153508);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
