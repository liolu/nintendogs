/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020fd244(void);
void func_0211743c(void);

void func_021177c0(s32 arg0) {
    if (*(M2C_UNK *) arg0 == 1) {
        func_0211743c();
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0xA) {
        return;
    }
    func_020fd244();
}
