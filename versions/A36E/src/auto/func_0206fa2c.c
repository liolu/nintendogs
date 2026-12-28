/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_0206fa2c(s32 arg0) {
    if (arg0 & data_0214dc80) {
        return 0;
    }
    data_0214dc80 |= arg0;
    return 1;
}
