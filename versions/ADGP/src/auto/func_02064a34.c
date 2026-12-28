/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0206419c(void);
M2C_UNK func_020641b8(void);
M2C_UNK func_0208112c(void);
void func_02081140(M2C_UNK);

s32 func_02064a34(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0208112c();
    temp_r0 = func_0206419c();
    if (temp_r0 != 0) {
        func_02081140(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_020641b8(), s32 *, 0xBC) = arg0;
    func_02081140(temp_r5);
    return 0;
}
