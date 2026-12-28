/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02080534(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020dee78(void);

void func_020e22cc(void) {
    s32 sp0;

    func_02080534((s32) &data_0215b620, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_020dee78();
}
