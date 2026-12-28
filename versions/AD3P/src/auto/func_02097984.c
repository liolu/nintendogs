/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02088cc8(M2C_UNK, M2C_UNK);

void func_02097984(void) {
    if (data_02141868 == -1) {
        return;
    }
    func_02088cc8(0, *((M2C_UNK *) ((s8 *) &data_0212f59c + (data_02141868 * 8))));
    data_02141868 = -1;
}
