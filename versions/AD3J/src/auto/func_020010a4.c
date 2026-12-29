/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02000dec(void);
void func_02000e4c(M2C_UNK, M2C_UNK);
void func_02000eac(M2C_UNK, M2C_UNK);
void func_02000ee8(void);
void func_0209e0a0(void);
M2C_UNK func_0209e284(M2C_UNK, M2C_UNK);
void func_0209e2ac(M2C_UNK, M2C_UNK);

void func_020010a4(void) {
    if (data_02149408 != 0) {
        return;
    }
    data_02149408 = 1;
    func_02000dec();
    func_0209e0a0();
    do {

    } while (func_0209e284(0xD, 1) == 0);
    func_0209e2ac(0xD, (s32) func_02000eac);
    func_02000ee8();
    func_0209e2ac(0xD, 0);
    func_0209e2ac(0xD, (s32) func_02000e4c);
    data_0214940c = 0;
}
