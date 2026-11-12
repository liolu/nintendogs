/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207e538(M2C_UNK);                     /* extern */
M2C_UNK func_0207e6c8(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0208017c(M2C_UNK);                     /* extern */
extern u16 data_02151fd4;
extern s32 data_02151fd8;
extern M2C_UNK data_02151fdc;
extern M2C_UNK func_02080248;

void func_020802d0(void) {
    if (data_02151fd4 != 0) {
        return;
    }
    data_02151fd4 = 1;
    func_0208017c(0);
    M2C_FIELD(&data_02151fdc, s32 *, 0) = 0;
    M2C_FIELD(&data_02151fdc, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0207e6c8(8, &func_02080248);
    func_0207e538(8);
    data_02151fd8 = 0;
}
