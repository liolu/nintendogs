/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020895bc(M2C_UNK, M2C_UNK);

s32 func_020707c4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02151708) {
        return 0;
    }
    func_020895bc(arg0, 0);
    data_02151708 |= arg0;
    return 1;
}
