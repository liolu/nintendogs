/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x3e];
    s16 unk_3e;
    s32 unk_40;
} Obj;

M2C_UNK func_020292c4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020df130();                                /* extern */

void func_020a3ad8(M2C_UNK arg0) {
    s32 var_r0;

    if ((func_020df130() != -0xB) && (((Obj *) &data_02158ed8)->unk_40 == 0) && (((Obj *) &data_02158ed8)->unk_3e != 1) &&
        (((Obj *) &data_02158ed8)->unk_3e != 2) && (((Unk1 *) &data_02158fac)->unk_06 != 0x3E) &&
        (((Unk1 *) &data_02158fac)->unk_06 != 0x3F)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_020292c4(arg0, 0x4B, 1);
}
