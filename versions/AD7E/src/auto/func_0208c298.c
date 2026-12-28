/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208c298(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_0213efa4 |= 1 << arg0;
        return;
    }
    data_0213efa4 &= 0xFFFF ^ (1 << arg0);
}
