/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);

s32 func_02002e00(void) {
    s32 temp_r0;

    temp_r0 = func_02080b08();
    if (data_0214e6f4 != 0) {
        func_02080b1c(temp_r0);
        return 0;
    }
    data_0214e6f4 = 1;
    func_02080b1c(temp_r0);
    return 1;
}
