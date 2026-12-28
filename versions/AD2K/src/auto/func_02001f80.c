/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK func_02001ca8();                            /* extern */
s32 func_02001fc4(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK func_02001cc0;

s32 func_02001f80(void) {
    s32 temp_r0;

    temp_r0                          = func_02001fc4(&func_02001cc0, 0);
    ((Obj *) &data_02151e00)->unk_0c = temp_r0;
    if (temp_r0 == 0) {
        func_02001ca8();
    }
    return ((Obj *) &data_02151e00)->unk_0c;
}
