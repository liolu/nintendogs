/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Obj;

M2C_UNK func_0208e084(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02112bb8();                            /* extern */
s32 func_020d6384();                                /* extern */
M2C_UNK func_020dec04(void *, M2C_UNK);             /* extern */
M2C_UNK func_020decd0(void *, M2C_UNK);             /* extern */

void func_020e63d4(void) {
    s32 temp_r0;

    func_020decd0(data_02159eb4, 0x1C);
    func_020dec04(data_02159eb4, 0);
    temp_r0 = func_020d6384();
    if (temp_r0 >= 0) {
        func_0208e084(temp_r0, 0x7F, 0);
    }
    func_02112bb8();
    ((Obj *) data_02159eb4)->unk_68 = 0;
}
