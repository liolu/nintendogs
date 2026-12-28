/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02071758(s32 arg0) {
    if (arg0 & data_0214f358) {
        return 0;
    }
    data_0214f358 |= arg0;
    return 1;
}
