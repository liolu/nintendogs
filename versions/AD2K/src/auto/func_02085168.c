/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);

void func_02085168(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0207c414();
    if (data_02158a80 == 0) {
        data_02158a80 = arg0;
        data_02158a7c = arg0;
    } else {
        *(M2C_UNK *) data_02158a80 = arg0;
        data_02158a80              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_0207c428(temp_r0);
}
