/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;

M2C_UNK func_01ffda04(s16);                         /* extern */
s32 func_02031abc();                                /* extern */

s32 func_020d101c(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (arg0 == 0x30002) {
        func_01ffda04(((Obj *) data_021554b0)->unk_0e);
        var_r2 = func_02031abc() + 0x78;
    }
    return var_r2;
}
