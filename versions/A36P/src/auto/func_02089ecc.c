/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);

extern s32 data_02156180;
extern s32 data_02156184;
extern s32 data_0215619c;

s32 func_02089ecc(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02080b08();
    if (data_02156184 == 0) {
        var_r4 = data_02156180;
    } else {
        var_r4 = data_0215619c;
    }
    func_02080b1c(temp_r0);
    return var_r4;
}
