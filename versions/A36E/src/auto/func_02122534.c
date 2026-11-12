/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02080448(void);
void func_0208045c(M2C_UNK);

extern u32 data_0215649c;

s32 func_02122534(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02080448();
    if ((u32) arg0 > (u32) data_0215649c) {
        if ((u32) (arg0 - data_0215649c) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_0215649c - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0208045c(temp_r0);
    return var_r4;
}
