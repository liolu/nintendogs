/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020236c4(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02025614(void *);
M2C_UNK func_02026564(void *);
M2C_UNK func_0202db94(void *, M2C_UNK);

void func_ov003_02169750(void *arg0) {
    ((s16 *) ((u8 *) arg0 + 0x100))[0x29] = 0x1D4;
    func_02026564(arg0);
    func_02025614(arg0);
    func_020236c4(arg0, 0x16, 1);
    func_0202db94(arg0, 8);
}
