/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02020674(void *);
M2C_UNK func_020215c4(void *);
M2C_UNK func_02028bf4(void *, M2C_UNK);
M2C_UNK func_02039390(void *, M2C_UNK);

void func_ov003_0216c504(void *arg0) {
    ((s16 *) ((u8 *) arg0 + 0x100))[0x29] = 0x1EC;
    func_020215c4(arg0);
    func_02020674(arg0);
    func_02028bf4(arg0, 7);
    func_02039390(arg0, 1);
}
