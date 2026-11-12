/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020706e8(s32);                         /* extern */
M2C_UNK func_0207d570(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_02151fe4;

void func_02071454(void *arg0) {
    func_020706e8(M2C_FIELD(arg0, s32 *, 0x40));
    func_0207d570(&data_02151fe4, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
