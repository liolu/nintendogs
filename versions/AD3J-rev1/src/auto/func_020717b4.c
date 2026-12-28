/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206378c(M2C_UNK, M2C_UNK);

s32 func_020717b4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_0214f360) {
        return 0;
    }
    func_0206378c(arg0, 0);
    data_0214f360 |= arg0;
    return 1;
}
