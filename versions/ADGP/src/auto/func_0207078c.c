/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02089590(M2C_UNK, M2C_UNK);

void func_0207078c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02089590(arg0, 0);
    data_02151708 &= ~arg0;
}
