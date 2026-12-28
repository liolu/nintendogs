/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020ddf04(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_0214497c |= 1 << arg0;
        return;
    }
    data_0214497c &= 0xFFFF ^ (1 << arg0);
}
