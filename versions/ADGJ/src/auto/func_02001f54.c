/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK func_02001bc8();                            /* extern */
s32 func_02001f98(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_02001be0;

s32 func_02001f54(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                          = func_02001f98(arg0, &func_02001be0, 0);
    ((Obj *) &data_02149520)->unk_0c = temp_r0;
    if (temp_r0 == 0) {
        func_02001bc8();
    }
    return ((Obj *) &data_02149520)->unk_0c;
}
