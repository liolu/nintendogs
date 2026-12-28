/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_0209fb38(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_021089e0();                            /* extern */
s32 func_020a4e44();                                /* extern */
M2C_UNK func_020ad6fc(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ad7c8(void *, M2C_UNK);             /* extern */

void func_020b5038(void) {
    s32 temp_r0;

    func_020ad7c8(data_02159444, 0x1C);
    func_020ad6fc(data_02159444, 0);
    temp_r0 = func_020a4e44();
    if (temp_r0 >= 0) {
        func_0209fb38(temp_r0, 0x7F, 0);
    }
    func_021089e0();
    ((Obj *) data_02159444)->unk_68 = 0;
}
