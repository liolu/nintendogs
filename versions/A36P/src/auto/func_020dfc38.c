/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001f14(void);

void func_020dfc38(void) {
    if (data_0215b234 == 0) {
        return;
    }
    if (data_0215b238 == 0) {
        return;
    }
    func_02001f14();
    data_0215b238 = 0;
}
