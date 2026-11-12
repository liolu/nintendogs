/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02076fc8(s32, s32 *, M2C_UNK);         /* extern */
extern M2C_UNK data_0214ecd8;
extern s32 data_0214ecdc;
extern s32 data_0214ed24;
extern s32 data_0214ed54;

void func_02074194(void) {
    s32 sp0;
    s32 temp_r1;

    func_02076fc8(0x1610, &data_0214ecdc, 0x11);
    func_02076fc8(0x19, &data_0214ed24, 0xC);
    sp0 = 2;
    func_02076fc8(0x10, &sp0, 1);
    func_02076fc8(0x15, &data_0214ed54, 0x20);
    temp_r1                                = M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) & ~1;
    M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) = temp_r1;
    M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) = (s32) (temp_r1 | 2);
}
