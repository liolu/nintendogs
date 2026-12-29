/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020ae1f8(M2C_UNK);
void func_020ae228(M2C_UNK);

void func_020ae118(s32 arg0, s32 arg1) {
    if (arg1 & 1) {
        func_020ae228(arg0);
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_020ae1f8(arg0);
}
