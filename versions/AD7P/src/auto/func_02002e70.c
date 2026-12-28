/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

s32 func_02002e70(void) {
    s32 temp_r0;

    temp_r0 = func_0208134c();
    if (data_0214ef14 != 0) {
        func_02081360(temp_r0);
        return 0;
    }
    data_0214ef14 = 1;
    func_02081360(temp_r0);
    return 1;
}
