/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020c6ea8(M2C_UNK, M2C_UNK);

void func_02107034(void) {
    if (data_02146414 == -1) {
        return;
    }
    func_020c6ea8(0, *((M2C_UNK *) ((s8 *) &data_0212f600 + (data_02146414 * 8))));
    data_02146414 = -1;
}
