/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02121f08(M2C_UNK, M2C_UNK);

void func_0206fa50(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02121f08(arg0, 0);
    data_0214dc88 &= ~arg0;
}
