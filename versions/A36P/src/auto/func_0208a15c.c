/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);

void func_0208a15c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02080b08();
    if (data_02156188 == 0) {
        data_02156188 = arg0;
        data_02156184 = arg0;
    } else {
        *(M2C_UNK *) data_02156188 = arg0;
        data_02156188              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02080b1c(temp_r0);
}
