/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02065320(void);
M2C_UNK func_0206533c(void);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);

s32 func_02065b10(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0208120c();
    temp_r0 = func_02065320();
    if (temp_r0 != 0) {
        func_02081220(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_0206533c(), s32 *, 0xBC) = arg0;
    func_02081220(temp_r5);
    return 0;
}
