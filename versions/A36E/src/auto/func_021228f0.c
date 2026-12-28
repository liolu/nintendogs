/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0207f518(void);
M2C_UNK func_0212236c(void);
void func_021223c4(void);
M2C_UNK func_02122494(void);
void func_021226e8(M2C_UNK);
M2C_UNK func_0212298c(M2C_UNK);

s32 func_021228f0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0207f518() != 0) {
        return 0;
    }
    temp_r0_3 = func_0212236c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02122494() > 0) {
        do {

        } while (func_0212298c(0) != 0);
        temp_r0_2 = func_0212236c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_021226e8(1);
block_12:
    func_021223c4();
    do {
        func_0212298c(1);
        temp_r0 = func_0212236c();
    } while (temp_r0 == 0);
    return temp_r0;
}
