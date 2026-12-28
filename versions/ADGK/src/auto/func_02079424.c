/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02079504(M2C_UNK);
void func_02079534(M2C_UNK);

void func_02079424(s32 arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02079534(arg0);
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02079504(arg0);
}
