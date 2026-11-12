/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0208c13c();                              /* extern */
M2C_UNK func_0208cc5c(void *, M2C_UNK *);           /* extern */
extern M2C_UNK func_ov011_02159194;

void *func_ov011_02159154(void) {
    void *temp_r0;

    temp_r0                         = func_0208c13c();
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0x2000;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    func_0208cc5c(temp_r0, &func_ov011_02159194);
    M2C_FIELD(temp_r0, s32 *, 0x7C) = 0x6000;
    return temp_r0;
}
