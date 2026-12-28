/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02089ac0(void);
M2C_UNK func_02089c30(M2C_UNK);
M2C_UNK func_02089ff8(M2C_UNK);

void func_02089cc4(s32 arg0) {
    if (func_02089c30(arg0) != 0) {
        return;
    }
    do {

    } while (func_02089ff8(0) != 0);
    if (func_02089c30(arg0) != 0) {
        return;
    }
    func_02089ac0();
    if (func_02089c30(arg0) != 0) {
        return;
    }
    do {
        func_02089ff8(1);
    } while (func_02089c30(arg0) == 0);
}
