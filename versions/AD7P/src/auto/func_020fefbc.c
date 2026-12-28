/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003a48(void);
void func_020fd244(void);

void func_020fefbc(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_02003a48() == 0) {
        return;
    }
    func_020fd244();
}
