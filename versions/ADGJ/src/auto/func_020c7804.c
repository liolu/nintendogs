/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02006fdc(void);
void func_02097538(void);
M2C_UNK func_02097578(void);
void func_020aee3c(M2C_UNK, M2C_UNK);
M2C_UNK func_02084b24(void);
M2C_UNK func_02084b40(void);
void func_020fb28c(void);
void func_020fb2d8(void);

void func_020c7804(void) {
    s32 var_r5;

    if (func_02097578() != 0) {
        var_r5 = 0;
    loop_2:
        if ((var_r5 == 0) && (func_02084b40() != 0)) {
            var_r5 = 1;
        }
        if ((var_r5 != 0) && (func_02084b24() != 0)) {
            func_02097538();
        }
        func_020aee3c(1, 1);
        goto loop_2;
    }
    func_02006fdc();
    func_020fb28c();
    func_020fb2d8();
}
