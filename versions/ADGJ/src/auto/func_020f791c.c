/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020dedcc(void);
void func_020f7598(void);

void func_020f791c(s32 arg0) {
    if (*(M2C_UNK *) arg0 == 1) {
        func_020f7598();
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0xA) {
        return;
    }
    func_020dedcc();
}
