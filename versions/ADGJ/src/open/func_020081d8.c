#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
#pragma opt_propagation off
s32 func_020081d8(s32 arg0) {
    u16 *base = ((u16 *) data_0214a2cc);

    base[arg0]             = func_020a3254(data_0214a2c4);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
