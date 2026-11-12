/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02023654(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02025548(void *);                      /* extern */
M2C_UNK func_02026c24(void *);                      /* extern */
s16 func_02035164();                                /* extern */

void func_0202006c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x152) = 0x119;
    M2C_FIELD(arg0, s16 *, 0x158) = func_02035164(arg0);
    func_02026c24(arg0);
    func_02025548(arg0);
    func_02023654(arg0, 0x32, 1);
}
