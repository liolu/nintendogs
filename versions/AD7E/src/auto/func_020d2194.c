/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_02116ae8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020e544c();                            /* extern */
s32 func_020c2070();                                /* extern */
M2C_UNK func_020ca8f0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ca9bc(void *, M2C_UNK);             /* extern */

void func_020d2194(void) {
    s32 temp_r0;

    func_020ca9bc(data_0215b894, 0x1C);
    func_020ca8f0(data_0215b894, 0);
    temp_r0 = func_020c2070();
    if (temp_r0 >= 0) {
        func_02116ae8(temp_r0, 0x7F, 0);
    }
    func_020e544c();
    ((Obj *) data_0215b894)->unk_68 = 0;
}
