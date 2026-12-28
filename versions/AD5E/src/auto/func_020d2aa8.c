/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208870c(M2C_UNK, M2C_UNK);

void func_020d2aa8(void) {
    if (data_02143c78 == -1) {
        return;
    }
    func_0208870c(0, *((M2C_UNK *) ((s8 *) &data_02130ec0 + (data_02143c78 * 8))));
    data_02143c78 = -1;
}
