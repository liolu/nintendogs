/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028108();                                /* extern */
extern M2C_UNK data_0212f13c;

s32 func_020c9a84(void) {
    return *((M2C_UNK *) ((s8 *) &data_0212f13c + (func_02028108() * 4)));
}
