/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001f7c(void);

void func_020dff24(void) {
    if (data_0215b114 == 0) {
        return;
    }
    if (data_0215b118 == 0) {
        return;
    }
    func_02001f7c();
    data_0215b118 = 0;
}
