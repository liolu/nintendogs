/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020b02a4(M2C_UNK, M2C_UNK);

void func_02070760(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020b02a4(arg0, 0);
    data_02151de8 &= ~arg0;
}
