#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020c6efc(M2C_UNK, M2C_UNK);

void func_02107090(s32 arg0) {
    data_02146414 = arg0;
    func_020c6efc(0, *((M2C_UNK *) ((s8 *) &data_0212f608 + (arg0 * 8))));
}
