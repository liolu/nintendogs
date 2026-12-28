/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02080a08(M2C_UNK, M2C_UNK);
void func_02080a1c(M2C_UNK, M2C_UNK);
M2C_UNK func_02080a30(M2C_UNK);
M2C_UNK func_02080b1c(M2C_UNK);

void func_02080cf4(void) {
    if (data_021565e4 != 0) {
        return;
    }
    data_021565e4 = 1;
    func_02080a1c(0, func_02080b1c(0));
    func_02080a08(0, func_02080a30(0));
    func_02080a08(2, 0);
    func_02080a1c(2, 0);
    func_02080a1c(3, func_02080b1c(3));
    func_02080a08(3, func_02080a30(3));
    func_02080a1c(4, func_02080b1c(4));
    func_02080a08(4, func_02080a30(4));
    func_02080a1c(5, func_02080b1c(5));
    func_02080a08(5, func_02080a30(5));
    func_02080a1c(6, func_02080b1c(6));
    func_02080a08(6, func_02080a30(6));
}
