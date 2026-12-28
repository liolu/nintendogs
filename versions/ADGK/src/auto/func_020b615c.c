/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_020a0d40(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02109708();                            /* extern */
s32 func_020a6038();                                /* extern */
M2C_UNK func_020ae8b8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ae984(void *, M2C_UNK);             /* extern */

void func_020b615c(void) {
    s32 temp_r0;

    func_020ae984(data_0215ca54, 0x1C);
    func_020ae8b8(data_0215ca54, 0);
    temp_r0 = func_020a6038();
    if (temp_r0 >= 0) {
        func_020a0d40(temp_r0, 0x7F, 0);
    }
    func_02109708();
    ((Obj *) data_0215ca54)->unk_68 = 0;
}
