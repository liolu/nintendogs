/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

M2C_UNK func_0209e424();                            /* extern */
s32 func_0209eaa4(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_0209e43c;

s32 func_0209ea60(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                          = func_0209eaa4(arg0, arg1, &func_0209e43c, 0);
    ((Obj *) &data_02150850)->unk_20 = temp_r0;
    if (temp_r0 == 0) {
        func_0209e424();
    }
    return ((Obj *) &data_02150850)->unk_20;
}
