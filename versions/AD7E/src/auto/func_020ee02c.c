/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020e0bec(void);
M2C_UNK func_020edfb8(M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f4d08(M2C_UNK);

void func_020ee02c(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_020edfb8(arg0 + 0x1c88) != 0) {
        func_020ef63c(2, 6, 0);
        return;
    }
    func_020e0bec();
    func_020f4d08(arg0 + 0xB8);
    func_020f4d08(arg0 + 0xD8);
    func_020f4d08(arg0 + 0xF8);
}
