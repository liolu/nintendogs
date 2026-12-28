/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020def50(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_02146cac |= 1 << arg0;
        return;
    }
    data_02146cac &= 0xFFFF ^ (1 << arg0);
}
