/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_021223c4();                            /* extern */
s32 func_02122494();                                /* extern */
s32 func_021224f4();                                /* extern */
M2C_UNK func_021226e8(M2C_UNK);                     /* extern */
s32 func_0212298c(M2C_UNK);                         /* extern */

void func_021225c8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_021224f4();
    if (temp_r0 >= arg0) {
        return;
    }
    if ((s32) (temp_r0 + func_02122494()) >= arg0) {
        do {

        } while (func_0212298c(0) != 0);
        if (func_021224f4() >= arg0) {
            return;
        }
        goto block_8;
    }
    func_021226e8(1);
block_8:
    func_021223c4();
    do {
        func_0212298c(1);
    } while (func_021224f4() < arg0);
}
