/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02104ec0(void);
M2C_UNK func_02113668(M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211a398(M2C_UNK);

void func_021136dc(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_02113668(arg0 + 0x1c88) != 0) {
        func_02114cec(2, 6, 0);
        return;
    }
    func_02104ec0();
    func_0211a398(arg0 + 0xB8);
    func_0211a398(arg0 + 0xD8);
    func_0211a398(arg0 + 0xF8);
}
