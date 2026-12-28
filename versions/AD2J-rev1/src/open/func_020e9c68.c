#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
#pragma opt_propagation off
s32 func_020e9c68(s32 arg0) {
    u16 *base = ((u16 *) data_02154cc0);

    base[arg0]             = func_020735e0(data_02154cb8);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
