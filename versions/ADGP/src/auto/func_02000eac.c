/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020811a8(void);

void func_02000eac(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0214e4c0 = 1;
        return;
    }
    func_020811a8();
}
