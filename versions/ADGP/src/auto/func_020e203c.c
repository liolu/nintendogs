/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020802ec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020debe8(void);

void func_020e203c(void) {
    s32 sp0;

    func_020802ec((s32) &data_0215b5a0, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_020debe8();
}
