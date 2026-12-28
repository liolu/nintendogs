/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02083f20(M2C_UNK, M2C_UNK);

void func_02098b20(void) {
    if (data_02143b78 == -1) {
        return;
    }
    func_02083f20(0, *((M2C_UNK *) ((s8 *) &data_02131910 + (data_02143b78 * 8))));
    data_02143b78 = -1;
}
