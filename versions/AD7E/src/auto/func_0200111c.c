/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02000e54(void);
void func_02000eb4(M2C_UNK, M2C_UNK);
void func_02000f14(M2C_UNK, M2C_UNK);
void func_02000f50(void);
void func_0206d44c(void);
M2C_UNK func_0206d630(M2C_UNK, M2C_UNK);
void func_0206d658(M2C_UNK, M2C_UNK);

void func_0200111c(void) {
    if (data_0214ecc8 != 0) {
        return;
    }
    data_0214ecc8 = 1;
    func_02000e54();
    func_0206d44c();
    do {

    } while (func_0206d630(0xD, 1) == 0);
    func_0206d658(0xD, (s32) func_02000f14);
    func_02000f50();
    func_0206d658(0xD, 0);
    func_0206d658(0xD, (s32) func_02000eb4);
    data_0214eccc = 0;
}
