/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207f5d4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020bc4d4(void);

void func_020bf930(void) {
    s32 sp0;

    func_0207f5d4((s32) &data_02154238, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_020bc4d4();
}
