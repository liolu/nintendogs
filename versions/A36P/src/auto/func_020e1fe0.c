/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207fcb0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020deb8c(void);

void func_020e1fe0(void) {
    s32 sp0;

    func_0207fcb0((s32) &data_0215b740, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_020deb8c();
}
