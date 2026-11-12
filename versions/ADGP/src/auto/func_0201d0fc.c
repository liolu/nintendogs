/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201d1f0();                            /* extern */
M2C_UNK func_0202fcc0(M2C_UNK);                     /* extern */
s32 func_0203567c(M2C_UNK);                         /* extern */
M2C_UNK func_02035c98(M2C_UNK, M2C_UNK);            /* extern */

void func_0201d0fc(M2C_UNK arg0) {
    func_0201d1f0();
    func_02035c98(arg0, 1);
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0202fcc0(arg0);
}
