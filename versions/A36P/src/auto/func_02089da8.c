/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);
void func_0208a48c(M2C_UNK);

void func_02089da8(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    func_0208a48c(arg1);
    func_02080b1c(temp_r4);
}
