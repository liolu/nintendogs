/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207f150();                             /* extern */
M2C_UNK func_0207f404();                  /* extern */
M2C_UNK func_0207fc88();                       /* extern */

void func_0208130c(s32 *arg0) {
    func_0207f404(arg0, func_0207f150(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_0207fc88(arg0);
}
