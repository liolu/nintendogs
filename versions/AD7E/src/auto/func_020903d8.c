/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02080534(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0208cf7c(void);

void func_020903d8(void) {
    s32 sp0;

    func_02080534((s32) &data_02157098, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_0208cf7c();
}
