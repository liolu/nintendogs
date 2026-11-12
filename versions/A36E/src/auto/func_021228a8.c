/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02080448(void);
void func_0208045c(M2C_UNK);

extern s32 data_021564a0;
extern s32 data_021564a4;

void func_021228a8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02080448();
    if (data_021564a4 == 0) {
        data_021564a4 = arg0;
        data_021564a0 = arg0;
    } else {
        *(M2C_UNK *) data_021564a4 = arg0;
        data_021564a4              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_0208045c(temp_r0);
}
