/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK func_02001c2c();                            /* extern */
s32 func_02001ffc(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_0214cce0;
extern M2C_UNK func_02001c44;

s32 func_02001fb8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                               = func_02001ffc(arg0, &func_02001c44, 0);
    ((Obj *) &data_0214cce0)->unk_0c = temp_r0;
    if (temp_r0 == 0) {
        func_02001c2c();
    }
    return ((Obj *) &data_0214cce0)->unk_0c;
}
