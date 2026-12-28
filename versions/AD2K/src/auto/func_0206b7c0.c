/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020847e4(M2C_UNK, M2C_UNK);

void func_0206b7c0(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020847e4(arg0, 0);
    data_021540e8 &= ~arg0;
}
