/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK func_02001ca4();                            /* extern */
s32 func_02002074(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_02001cbc;

s32 func_02002030(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                          = func_02002074(arg0, &func_02001cbc, 0);
    ((Obj *) &data_0214ede0)->unk_0c = temp_r0;
    if (temp_r0 == 0) {
        func_02001ca4();
    }
    return ((Obj *) &data_0214ede0)->unk_0c;
}
