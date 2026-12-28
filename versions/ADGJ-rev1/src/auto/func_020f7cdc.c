/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001ea0(void);

void func_020f7cdc(void) {
    if (data_02155494 == 0) {
        return;
    }
    if (data_02155498 == 0) {
        return;
    }
    func_02001ea0();
    data_02155498 = 0;
}
