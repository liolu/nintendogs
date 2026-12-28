#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
#pragma opt_propagation off
s32 func_0209c004(s32 arg0) {
    u16 *base = ((u16 *) data_0215c688);

    base[arg0]             = func_0206d6a8(data_0215c680);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
