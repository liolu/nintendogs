/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0210e4e4(void);
M2C_UNK func_0211af64(M2C_UNK);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02121c98(M2C_UNK);

void func_0211afd8(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_0211af64(arg0 + 0x1C84) != 0) {
        func_0211c5fc(2, 6, 0);
        return;
    }
    func_0210e4e4();
    func_02121c98(arg0 + 0xB8);
    func_02121c98(arg0 + 0xD8);
    func_02121c98(arg0 + 0xF8);
}
