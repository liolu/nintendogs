/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02084810(M2C_UNK, M2C_UNK);

s32 func_0206b7f8(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_021540e8) {
        return 0;
    }
    func_02084810(arg0, 0);
    data_021540e8 |= arg0;
    return 1;
}
