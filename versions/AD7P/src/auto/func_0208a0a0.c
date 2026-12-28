/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

void func_0208a0a0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0208134c();
    if (data_02156880 == 0) {
        data_02156880 = arg0;
        data_0215687c = arg0;
    } else {
        *(M2C_UNK *) data_02156880 = arg0;
        data_02156880              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02081360(temp_r0);
}
