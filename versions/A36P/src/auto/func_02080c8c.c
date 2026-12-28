/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206cc88(void);
M2C_UNK func_0206ce6c(M2C_UNK, M2C_UNK);
void func_0206ce94(M2C_UNK, M2C_UNK);
void func_02080c48(M2C_UNK, M2C_UNK);

void func_02080c8c(void) {
    if (data_02156004 != 0) {
        return;
    }
    data_02156004 = 1;
    func_0206cc88();
    do {

    } while (func_0206ce6c(0xC, 1) == 0);
    func_0206ce94(0xC, (s32) func_02080c48);
}
