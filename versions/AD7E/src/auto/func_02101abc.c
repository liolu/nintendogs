/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02028188();                                /* extern */

s32 func_02101abc(void) {
    return *((M2C_UNK *) ((s8 *) &data_02130d60 + (func_02028188() * 4)));
}
