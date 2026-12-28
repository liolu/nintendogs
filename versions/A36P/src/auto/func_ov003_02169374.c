/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02023654(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020255a4(void *);
M2C_UNK func_020264f4(void *);
M2C_UNK func_0202db24(void *, M2C_UNK);

void func_ov003_02169374(void *arg0) {
    ((s16 *) ((u8 *) arg0 + 0x100))[0x29] = 0x1E;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_02023654(arg0, 0x1D, 2);
    func_0202db24(arg0, 1);
}
