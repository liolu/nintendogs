/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020813c8(void);

void func_02000f14(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0214edc0 = 1;
        return;
    }
    func_020813c8();
}
