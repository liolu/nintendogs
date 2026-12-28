/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02070768(s32 arg0) {
    if (arg0 & data_02151700) {
        return 0;
    }
    data_02151700 |= arg0;
    return 1;
}
