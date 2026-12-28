/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02028118();                                /* extern */

s32 func_020ec148(void) {
    return *((M2C_UNK *) ((s8 *) &data_02132fa0 + (func_02028118() * 4)));
}
