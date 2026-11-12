/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0208a12c();                            /* extern */
M2C_UNK func_0208a2f4();                            /* extern */
M2C_UNK func_02080690(M2C_UNK *);                   /* extern */
extern s32 data_02155fc4;
extern M2C_UNK data_02155fc8;

void func_020899d4(void) {
    if (data_02155fc4 != 0) {
        return;
    }
    data_02155fc4 = 1;
    func_02080690(&data_02155fc8);
    func_0208a12c();
    func_0208a2f4();
}
