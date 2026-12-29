/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003964(void);
void func_020dedcc(void);

void func_020e0b30(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_02003964() == 0) {
        return;
    }
    func_020dedcc();
}
