/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206a1a0(u16);                         /* extern */
extern u16 data_02151530;

u16 func_02069428(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_02151530 |= temp_r4;
    func_0206a1a0(temp_r4);
    return temp_r4;
}
