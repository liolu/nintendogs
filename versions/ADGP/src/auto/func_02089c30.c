/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0208112c(void);
void func_02081140(M2C_UNK);

extern u32 data_02155fe0;

s32 func_02089c30(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0208112c();
    if ((u32) arg0 > (u32) data_02155fe0) {
        if ((u32) (arg0 - data_02155fe0) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_02155fe0 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02081140(temp_r0);
    return var_r4;
}
