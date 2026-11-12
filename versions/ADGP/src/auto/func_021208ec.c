/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02111a64(M2C_UNK, s16, s16);           /* extern */
extern void *data_0215bca8;

void func_021208ec(void *arg0) {
    if (M2C_FIELD(data_0215bca8, s32 *, 0xBC) != 0x17) {
        return;
    }
    func_02111a64(0x14, M2C_FIELD(arg0, s16 *, 0x1C18), M2C_FIELD(arg0, s16 *, 0x1C1A));
}
