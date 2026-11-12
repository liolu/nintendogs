/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206f9ac(s32);                         /* extern */
M2C_UNK func_0207c7ec(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_0214e564;

void func_02070760(void *arg0) {
    func_0206f9ac(M2C_FIELD(arg0, s32 *, 0x40));
    func_0207c7ec(&data_0214e564, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
