/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0208112c(void);
void func_02081140(M2C_UNK);

extern s32 data_02155fe4;
extern s32 data_02155fe8;

void func_02089f14(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0208112c();
    if (data_02155fe8 == 0) {
        data_02155fe8 = arg0;
        data_02155fe4 = arg0;
    } else {
        *(M2C_UNK *) data_02155fe8 = arg0;
        data_02155fe8              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02081140(temp_r0);
}
