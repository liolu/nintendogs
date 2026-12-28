/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02025614(void *);
M2C_UNK func_02026564(void *);
M2C_UNK func_0202db94(void *, M2C_UNK);
M2C_UNK func_0203e330(void *, M2C_UNK);

void func_ov003_02169524(void *arg0) {
    ((s16 *) ((u8 *) arg0 + 0x100))[0x29] = 0x1EC;
    func_02026564(arg0);
    func_02025614(arg0);
    func_0202db94(arg0, 7);
    func_0203e330(arg0, 1);
}
