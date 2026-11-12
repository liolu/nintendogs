/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207e76c();                            /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */

void func_02000bac(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_0207e76c(arg0);
    }
    func_0208045c(M2C_FIELD(arg1, s32 *, 4));
}
