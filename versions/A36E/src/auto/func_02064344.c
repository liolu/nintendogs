/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02063b9c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
void *func_02063cbc();                              /* extern */
M2C_UNK func_0207fa08(void *, M2C_UNK);             /* extern */

s32 func_02064344(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_02063cbc();
    if (func_02063b9c(2, 7, 8) != 0) {
        return 0;
    }
    func_0207fa08(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_0207fa08(temp_r2 + 0x18E, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x18E) + 0x1F) & ~0x1F;
}
