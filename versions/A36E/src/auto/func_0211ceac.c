/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02064a0c(M2C_UNK);
M2C_UNK func_02080448(void);
void func_0208045c(M2C_UNK);
M2C_UNK func_0211d624(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0211ceac(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if (func_0211d624((s32) &data_0214a91c, (s32) func_02064a0c, arg0, arg1) != 0) {
        data_02154b60 = 0;
        data_02154b54 = 0;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
