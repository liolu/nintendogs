/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02080448(void);
void func_0208045c(M2C_UNK);

extern s32 data_0214ab94;

s32 func_02002df0(void) {
    s32 temp_r0;

    temp_r0 = func_02080448();
    if (data_0214ab94 != 0) {
        func_0208045c(temp_r0);
        return 0;
    }
    data_0214ab94 = 1;
    func_0208045c(temp_r0);
    return 1;
}
