/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02080448(void);
void func_0208045c(M2C_UNK);

extern s32 data_0215649c;
extern s32 data_021564a0;
extern s32 data_021564b8;

s32 func_02122588(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02080448();
    if (data_021564a0 == 0) {
        var_r4 = data_0215649c;
    } else {
        var_r4 = data_021564b8;
    }
    func_0208045c(temp_r0);
    return var_r4;
}
