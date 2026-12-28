/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0206419c(void);
M2C_UNK func_020641b8(void);
M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);

s32 func_02064a34(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02080b08();
    temp_r0 = func_0206419c();
    if (temp_r0 != 0) {
        func_02080b1c(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_020641b8(), s32 *, 0xBC) = arg0;
    func_02080b1c(temp_r5);
    return 0;
}
