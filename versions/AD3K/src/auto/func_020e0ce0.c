/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001f80(void);

void func_020e0ce0(void) {
    if (data_0215e034 == 0) {
        return;
    }
    if (data_0215e038 == 0) {
        return;
    }
    func_02001f80();
    data_0215e038 = 0;
}
