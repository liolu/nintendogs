#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
#pragma opt_propagation off
s32 func_0209ae94(s32 arg0) {
    u16 *base = ((u16 *) data_0215907c);

    base[arg0]             = func_02071f20(data_02159074);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
