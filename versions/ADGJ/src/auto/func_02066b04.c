/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02066b04(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 1) {
        *((M2C_UNK *) ((s8 *) &data_0214a70c + (arg0 * 4))) = *((M2C_UNK *) ((s8 *) &data_0214a70c + (arg0 * 4))) | arg1;
        return;
    }
    *((M2C_UNK *) ((s8 *) &data_0214a70c + (arg0 * 4))) = *((M2C_UNK *) ((s8 *) &data_0214a70c + (arg0 * 4))) ^ arg1;
}
