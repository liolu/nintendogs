/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020807d4(M2C_UNK, s32);                /* extern */
M2C_UNK func_020807e8(M2C_UNK, s32);                /* extern */
s32 func_020807fc(M2C_UNK);                         /* extern */
s32 func_020808e4(M2C_UNK);                         /* extern */
extern s32 data_02155e5c;

void func_02080acc(void) {
    if (data_02155e5c != 0) {
        return;
    }
    data_02155e5c = 1;
    func_020807e8(0, func_020808e4(0));
    func_020807d4(0, func_020807fc(0));
    func_020807d4(2, 0);
    func_020807e8(2, 0);
    func_020807e8(3, func_020808e4(3));
    func_020807d4(3, func_020807fc(3));
    func_020807e8(4, func_020808e4(4));
    func_020807d4(4, func_020807fc(4));
    func_020807e8(5, func_020808e4(5));
    func_020807d4(5, func_020807fc(5));
    func_020807e8(6, func_020808e4(6));
    func_020807d4(6, func_020807fc(6));
}
