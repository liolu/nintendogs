/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02000dec(void);
void func_02000e4c(M2C_UNK, M2C_UNK);
void func_02000eac(M2C_UNK, M2C_UNK);
void func_02000ee8(void);
void func_0206d478(void);
M2C_UNK func_0206d65c(M2C_UNK, M2C_UNK);
void func_0206d684(M2C_UNK, M2C_UNK);

void func_020010b4(void) {
    if (data_0214e4c8 != 0) {
        return;
    }
    data_0214e4c8 = 1;
    func_02000dec();
    func_0206d478();
    do {

    } while (func_0206d65c(0xD, 1) == 0);
    func_0206d684(0xD, (s32) func_02000eac);
    func_02000ee8();
    func_0206d684(0xD, 0);
    func_0206d684(0xD, (s32) func_02000e4c);
    data_0214e4cc = 0;
}
