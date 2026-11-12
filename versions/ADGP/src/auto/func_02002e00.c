/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0208112c(void);
void func_02081140(M2C_UNK);

extern s32 data_0214e614;

s32 func_02002e00(void) {
    s32 temp_r0;

    temp_r0 = func_0208112c();
    if (data_0214e614 != 0) {
        func_02081140(temp_r0);
        return 0;
    }
    data_0214e614 = 1;
    func_02081140(temp_r0);
    return 1;
}
