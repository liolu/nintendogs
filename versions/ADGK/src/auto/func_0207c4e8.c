/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020684ac(void);
M2C_UNK func_02068690(M2C_UNK, M2C_UNK);
void func_020686b8(M2C_UNK, M2C_UNK);
void func_0207c4a4(M2C_UNK, M2C_UNK);

void func_0207c4e8(void) {
    if (data_021589ac != 0) {
        return;
    }
    data_021589ac = 1;
    func_020684ac();
    do {

    } while (func_02068690(0xC, 1) == 0);
    func_020686b8(0xC, (s32) func_0207c4a4);
}
