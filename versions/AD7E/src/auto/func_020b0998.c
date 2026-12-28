/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

extern s32 data_02158980;
extern s32 data_02158984;
extern s32 data_0215899c;

s32 func_020b0998(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0208134c();
    if (data_02158984 == 0) {
        var_r4 = data_02158980;
    } else {
        var_r4 = data_0215899c;
    }
    func_02081360(temp_r0);
    return var_r4;
}
