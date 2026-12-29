/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02003844(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020ace40(s32, M2C_UNK);                /* extern */

void func_02007434(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02003844(arg0, 0x300);
    func_020ace40(temp_r0, 0x30);
    data_02149f94 = temp_r0;
}
