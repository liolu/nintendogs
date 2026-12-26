/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

M2C_UNK func_0206d414();                            /* extern */
s32 func_0206da94(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_0214f550;
extern M2C_UNK func_0206d42c;

s32 func_0206da50(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0206da94(arg0, arg1, &func_0206d42c, 0);
    ((Obj *) &data_0214f550)->unk_20 = temp_r0;
    if (temp_r0 == 0) {
        func_0206d414();
    }
    return ((Obj *) &data_0214f550)->unk_20;
}
