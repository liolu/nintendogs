/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020236c4(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020255b8(void *);
M2C_UNK func_02026c1c(void *);
M2C_UNK func_02034208(void *);

void func_ov003_02164db0(void *arg0) {
    ((s16 *) ((u8 *) arg0 + 0x100))[0x29] = 0x84;
    func_02026c1c(arg0);
    func_020255b8(arg0);
    func_02034208(arg0);
    func_020236c4(arg0, 0x29, 1);
}
