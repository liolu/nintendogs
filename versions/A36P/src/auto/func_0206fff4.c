/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020897d8(M2C_UNK, M2C_UNK);

void func_0206fff4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020897d8(arg0, 0);
    data_021517e8 &= ~arg0;
}
