/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020d6050();                                /* extern */
M2C_UNK func_020d66d0(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *data_02159334;
extern M2C_UNK func_020d467c;

void func_020d4930(void) {
    M2C_UNK sp0;

    if (func_020d6050() == 0) {
        return;
    }
    M2C_FIELD(data_02159334, s16 *, 0x70) = 0x384;
    func_020d66d0(&func_020d467c, &sp0);
}
