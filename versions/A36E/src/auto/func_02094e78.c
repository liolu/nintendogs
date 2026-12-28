#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02088030(M2C_UNK, M2C_UNK);

void func_02094e78(s32 arg0) {
    data_0213e548 = arg0;
    func_02088030(0, *((M2C_UNK *) ((s8 *) &data_0212bf78 + (arg0 * 8))));
}
