/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02093378(M2C_UNK, M2C_UNK);

void func_020a13f0(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02093378(arg0, 0);
    data_02151100 &= ~arg0;
}
