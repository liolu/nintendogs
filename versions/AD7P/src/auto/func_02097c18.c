/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02088e58(M2C_UNK, M2C_UNK);

void func_02097c18(void) {
    if (data_021420fc == -1) {
        return;
    }
    func_02088e58(0, *((M2C_UNK *) ((s8 *) &data_0212fe40 + (data_021420fc * 8))));
    data_021420fc = -1;
}
