/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02000dec(void);
void func_02000e4c(M2C_UNK, M2C_UNK);
void func_02000eac(M2C_UNK, M2C_UNK);
void func_02000ee8(void);
void func_0206e488(void);
M2C_UNK func_0206e66c(M2C_UNK, M2C_UNK);
void func_0206e694(M2C_UNK, M2C_UNK);

void func_020010a4(void) {
    if (data_0214a5c8 != 0) {
        return;
    }
    data_0214a5c8 = 1;
    func_02000dec();
    func_0206e488();
    do {

    } while (func_0206e66c(0xD, 1) == 0);
    func_0206e694(0xD, (s32) func_02000eac);
    func_02000ee8();
    func_0206e694(0xD, 0);
    func_0206e694(0xD, (s32) func_02000e4c);
    data_0214a5cc = 0;
}
