/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020255a4(void *);
M2C_UNK func_020264f4(void *);
M2C_UNK func_0202db24(void *, M2C_UNK);
M2C_UNK func_0203e2c0(void *, M2C_UNK);

void func_ov003_02169604(void *arg0) {
    ((s16 *) ((u8 *) arg0 + 0x100))[0x29] = 0x1EC;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_0202db24(arg0, 7);
    func_0203e2c0(arg0, 1);
}
