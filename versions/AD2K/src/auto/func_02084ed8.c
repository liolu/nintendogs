/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);

extern s32 data_02158a78;
extern s32 data_02158a7c;
extern s32 data_02158a94;

s32 func_02084ed8(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0207c414();
    if (data_02158a7c == 0) {
        var_r4 = data_02158a78;
    } else {
        var_r4 = data_02158a94;
    }
    func_0207c428(temp_r0);
    return var_r4;
}
