/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208be84(M2C_UNK, M2C_UNK);

void func_020cd21c(void) {
    if (data_021440d4 == -1) {
        return;
    }
    func_0208be84(0, *((M2C_UNK *) ((s8 *) &data_0212d490 + (data_021440d4 * 8))));
    data_021440d4 = -1;
}
