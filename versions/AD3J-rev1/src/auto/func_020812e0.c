/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206e488(void);
M2C_UNK func_0206e66c(M2C_UNK, M2C_UNK);
void func_0206e694(M2C_UNK, M2C_UNK);
void func_0208129c(M2C_UNK, M2C_UNK);

void func_020812e0(void) {
    if (data_02153654 != 0) {
        return;
    }
    data_02153654 = 1;
    func_0206e488();
    do {

    } while (func_0206e66c(0xC, 1) == 0);
    func_0206e694(0xC, (s32) func_0208129c);
}
