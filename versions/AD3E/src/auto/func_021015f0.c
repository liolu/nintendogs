/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020f4afc(void);
M2C_UNK func_0210157c(M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021082b0(M2C_UNK);

void func_021015f0(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_0210157c(arg0 + 0x1C84) != 0) {
        func_02102c14(2, 6, 0);
        return;
    }
    func_020f4afc();
    func_021082b0(arg0 + 0xB8);
    func_021082b0(arg0 + 0xD8);
    func_021082b0(arg0 + 0xF8);
}
