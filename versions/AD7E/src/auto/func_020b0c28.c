/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

void func_020b0c28(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0208134c();
    if (data_02158988 == 0) {
        data_02158988 = arg0;
        data_02158984 = arg0;
    } else {
        *(M2C_UNK *) data_02158988 = arg0;
        data_02158988              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02081360(temp_r0);
}
