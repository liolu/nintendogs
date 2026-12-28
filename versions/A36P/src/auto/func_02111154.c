/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02104188(void);
M2C_UNK func_021110e0(M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117e4c(M2C_UNK);

void func_02111154(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_021110e0(arg0 + 0x1C84) != 0) {
        func_02112798(2, 6, 0);
        return;
    }
    func_02104188();
    func_02117e4c(arg0 + 0xB8);
    func_02117e4c(arg0 + 0xD8);
    func_02117e4c(arg0 + 0xF8);
}
