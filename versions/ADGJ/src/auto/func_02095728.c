/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02094f38(void);
M2C_UNK func_02094f54(void);
M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);

s32 func_02095728(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020b0e80();
    temp_r0 = func_02094f38();
    if (temp_r0 != 0) {
        func_020b0e94(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_02094f54(), s32 *, 0xBC) = arg0;
    func_020b0e94(temp_r5);
    return 0;
}
