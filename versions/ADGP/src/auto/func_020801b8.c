/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020800b0();                                /* extern */
s32 func_020800e4();                                /* extern */
s32 func_02080230();                                /* extern */
extern s32 data_0213e7d4;

s32 func_020801b8(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_0213e7d4 == -1) {
        temp_r4 = func_020800e4();
        if (func_02080230() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_020800b0() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_0213e7d4 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_0213e7d4;
}
