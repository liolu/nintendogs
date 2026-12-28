/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206d44c(void);
M2C_UNK func_0206d630(M2C_UNK, M2C_UNK);
void func_0206d658(M2C_UNK, M2C_UNK);
void func_020813dc(M2C_UNK, M2C_UNK);

void func_02081420(void) {
    if (data_021567ac != 0) {
        return;
    }
    data_021567ac = 1;
    func_0206d44c();
    do {

    } while (func_0206d630(0xC, 1) == 0);
    func_0206d658(0xC, (s32) func_020813dc);
}
