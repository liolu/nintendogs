/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02031a58();                                /* extern */

s32 func_02113cbc(void) {
    return *((M2C_UNK *) ((s8 *) &data_0212fcf0 + (func_02031a58() * 4)));
}
