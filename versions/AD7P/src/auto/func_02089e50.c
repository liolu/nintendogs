/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02089c4c(void);
M2C_UNK func_02089dbc(M2C_UNK);
M2C_UNK func_0208a184(M2C_UNK);

void func_02089e50(s32 arg0) {
    if (func_02089dbc(arg0) != 0) {
        return;
    }
    do {

    } while (func_0208a184(0) != 0);
    if (func_02089dbc(arg0) != 0) {
        return;
    }
    func_02089c4c();
    if (func_02089dbc(arg0) != 0) {
        return;
    }
    do {
        func_0208a184(1);
    } while (func_02089dbc(arg0) == 0);
}
