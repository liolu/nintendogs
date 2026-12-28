/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0208112c(void);
void func_02081140(M2C_UNK);

extern s32 data_02155fe0;
extern s32 data_02155fe4;
extern s32 data_02155ffc;

s32 func_02089c84(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0208112c();
    if (data_02155fe4 == 0) {
        var_r4 = data_02155fe0;
    } else {
        var_r4 = data_02155ffc;
    }
    func_02081140(temp_r0);
    return var_r4;
}
