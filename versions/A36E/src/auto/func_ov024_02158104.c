/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0211d8f4();                            /* extern */
M2C_UNK func_0211d8f8();                            /* extern */
M2C_UNK func_0211db48();                            /* extern */
M2C_UNK func_0211db5c(u16);                         /* extern */
s32 func_0211de64();                                /* extern */
M2C_UNK func_0208cdc4(s32);                         /* extern */
extern u16 data_0214b47c;
extern s16 data_ov024_02158340;
extern s32 *data_ov024_02158344;

void func_ov024_02158104(void) {
    u16 temp_r0;

    func_0208cdc4(*data_ov024_02158344);
    temp_r0 = data_0214b47c & 1;
    if (temp_r0 != 0) {
        func_0211db5c(temp_r0);
    } else if ((u16) (data_0214b47c & 2) != 0) {
        func_0211db48();
    }
    func_0211d8f4();
    if (func_0211de64() != 0) {
        data_ov024_02158340 = 0x12C;
    }
    if ((s32) data_ov024_02158340 > 0) {
        data_ov024_02158340 -= 1;
    }
    func_0211d8f8();
}
