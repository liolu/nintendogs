/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0209e284(M2C_UNK, M2C_UNK);
void func_0209e2ac(M2C_UNK, M2C_UNK);
M2C_UNK func_020affcc(void);
void func_020b0ef0(M2C_UNK);
void func_020938d4(M2C_UNK, M2C_UNK);

void func_02093868(void) {
    func_0209e2ac(7, (s32) func_020938d4);
    if (func_020affcc() != 0) {
        return;
    }
    if (func_0209e284(7, 1) != 0) {
        return;
    }
    do {
        func_020b0ef0(0x64);
    } while (func_0209e284(7, 1) == 0);
}
