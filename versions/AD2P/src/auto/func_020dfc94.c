/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001f14(void);

void func_020dfc94(void) {
    if (data_0215b094 == 0) {
        return;
    }
    if (data_0215b098 == 0) {
        return;
    }
    func_02001f14();
    data_0215b098 = 0;
}
