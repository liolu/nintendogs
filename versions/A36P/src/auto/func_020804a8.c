/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020801b0(M2C_UNK, M2C_UNK);
void func_020801c4(M2C_UNK, M2C_UNK);
M2C_UNK func_020801d8(M2C_UNK);
M2C_UNK func_020802c0(M2C_UNK);

void func_020804a8(void) {
    if (data_02155f3c != 0) {
        return;
    }
    data_02155f3c = 1;
    func_020801c4(0, func_020802c0(0));
    func_020801b0(0, func_020801d8(0));
    func_020801b0(2, 0);
    func_020801c4(2, 0);
    func_020801c4(3, func_020802c0(3));
    func_020801b0(3, func_020801d8(3));
    func_020801c4(4, func_020802c0(4));
    func_020801b0(4, func_020801d8(4));
    func_020801c4(5, func_020802c0(5));
    func_020801b0(5, func_020801d8(5));
    func_020801c4(6, func_020802c0(6));
    func_020801b0(6, func_020801d8(6));
}
