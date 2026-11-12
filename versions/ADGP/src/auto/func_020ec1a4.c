/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028118();                                /* extern */
extern M2C_UNK data_02132f2c;

s32 func_020ec1a4(void) {
    return *((M2C_UNK *) ((s8 *) &data_02132f2c + (func_02028118() * 4)));
}
