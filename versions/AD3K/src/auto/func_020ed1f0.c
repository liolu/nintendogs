/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_020231e8();                                /* extern */

s32 func_020ed1f0(void) {
    return *((M2C_UNK *) ((s8 *) &data_0213529c + (func_020231e8() * 4)));
}
