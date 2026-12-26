#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern s32 data_0215422c;
extern u16 data_02154234[];
#pragma opt_propagation off
s32 func_02089348(s32 arg0) {
    u16 *base = data_02154234;

    base[arg0]                  = func_02072278(data_0215422c);
    ((Obj *) base)->unk_0a = arg0;
    return 1;
}
