/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02088e58(M2C_UNK, M2C_UNK);

void func_020be7c0(void) {
    if (data_021443e0 == -1) {
        return;
    }
    func_02088e58(0, *((M2C_UNK *) ((s8 *) &data_021304ac + (data_021443e0 * 8))));
    data_021443e0 = -1;
}
