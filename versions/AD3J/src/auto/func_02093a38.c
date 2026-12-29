/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02093834(void);
M2C_UNK func_02093904(void);
M2C_UNK func_02093964(void);
void func_02093b58(M2C_UNK);
M2C_UNK func_02093ddc(M2C_UNK);

void func_02093a38(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02093964();
    if (temp_r0 >= arg0) {
        return;
    }
    if ((s32) (temp_r0 + func_02093904()) >= arg0) {
        do {

        } while (func_02093ddc(0) != 0);
        if (func_02093964() >= arg0) {
            return;
        }
        goto block_8;
    }
    func_02093b58(1);
block_8:
    func_02093834();
    do {
        func_02093ddc(1);
    } while (func_02093964() < arg0);
}
