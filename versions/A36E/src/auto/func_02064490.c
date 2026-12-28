/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02063ca0(void);
M2C_UNK func_02063cbc(void);
M2C_UNK func_02080448(void);
void func_0208045c(M2C_UNK);

s32 func_02064490(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02080448();
    temp_r0 = func_02063ca0();
    if (temp_r0 != 0) {
        func_0208045c(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_02063cbc(), s32 *, 0xBC) = arg0;
    func_0208045c(temp_r5);
    return 0;
}
