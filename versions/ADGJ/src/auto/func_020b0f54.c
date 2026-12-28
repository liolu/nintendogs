/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0209e0a0(void);
M2C_UNK func_0209e284(M2C_UNK, M2C_UNK);
void func_0209e2ac(M2C_UNK, M2C_UNK);
void func_020b0f10(M2C_UNK, M2C_UNK);

void func_020b0f54(void) {
    if (data_021553f4 != 0) {
        return;
    }
    data_021553f4 = 1;
    func_0209e0a0();
    do {

    } while (func_0209e284(0xC, 1) == 0);
    func_0209e2ac(0xC, (s32) func_020b0f10);
}
