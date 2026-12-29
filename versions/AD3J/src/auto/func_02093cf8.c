/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);

void func_02093cf8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020b0e80();
    if (data_0214d78c == 0) {
        data_0214d78c = arg0;
        data_0214d788 = arg0;
    } else {
        *(M2C_UNK *) data_0214d78c = arg0;
        data_0214d78c              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_020b0e94(temp_r0);
}
