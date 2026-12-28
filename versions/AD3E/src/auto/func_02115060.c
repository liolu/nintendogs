/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02028108();                                /* extern */

s32 func_02115060(void) {
    return *((M2C_UNK *) ((s8 *) &data_02131750 + (func_02028108() * 4)));
}
