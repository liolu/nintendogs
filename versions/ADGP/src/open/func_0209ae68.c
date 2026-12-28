#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
#pragma opt_propagation off
s32 func_0209ae68(s32 arg0) {
    u16 *base = ((u16 *) data_02158ee0);

    base[arg0]             = func_02072674(data_02158ed8);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
