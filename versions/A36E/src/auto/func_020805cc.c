/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206c6e4(void);
M2C_UNK func_0206c8c8(M2C_UNK, M2C_UNK);
void func_0206c8f0(M2C_UNK, M2C_UNK);
void func_02080588(M2C_UNK, M2C_UNK);

void func_020805cc(void) {
    if (data_02152004 != 0) {
        return;
    }
    data_02152004 = 1;
    func_0206c6e4();
    do {

    } while (func_0206c8c8(0xC, 1) == 0);
    func_0206c8f0(0xC, (s32) func_02080588);
}
