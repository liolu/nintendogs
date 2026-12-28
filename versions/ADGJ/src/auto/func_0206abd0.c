/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020b0088(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02067798(void);

void func_0206abd0(void) {
    s32 sp0;

    func_020b0088((s32) &data_0214afb4, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_02067798();
}
