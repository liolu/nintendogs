/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02002e70(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02002f9c(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0214e674;

void func_02003018(M2C_UNK arg0) {
    func_02002f9c(&data_0214e674, arg0);
    func_02002e70(&data_0214e674, 0xBEEF);
}
