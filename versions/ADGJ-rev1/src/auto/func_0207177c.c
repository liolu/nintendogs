/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02063760(M2C_UNK, M2C_UNK);

void func_0207177c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02063760(arg0, 0);
    data_0214f360 &= ~arg0;
}
