/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0206420c(void);
M2C_UNK func_02064228(void);
M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

s32 func_02064a9c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0208134c();
    temp_r0 = func_0206420c();
    if (temp_r0 != 0) {
        func_02081360(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_02064228(), s32 *, 0xc0) = arg0;
    func_02081360(temp_r5);
    return 0;
}
