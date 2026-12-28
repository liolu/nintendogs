/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02089748(M2C_UNK, M2C_UNK);

s32 func_02070798(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02151ee8) {
        return 0;
    }
    func_02089748(arg0, 0);
    data_02151ee8 |= arg0;
    return 1;
}
