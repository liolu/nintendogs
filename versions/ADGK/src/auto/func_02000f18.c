/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0207c490(void);

void func_02000f18(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02151ce0 = 1;
        return;
    }
    func_0207c490();
}
