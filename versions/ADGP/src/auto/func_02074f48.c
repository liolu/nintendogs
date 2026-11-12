/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02077d7c(s32, s32 *, M2C_UNK);         /* extern */
extern M2C_UNK data_02152bf8;
extern s32 data_02152bfc;
extern s32 data_02152c44;
extern s32 data_02152c74;

void func_02074f48(void) {
    s32 sp0;
    s32 temp_r1;

    func_02077d7c(0x1610, &data_02152bfc, 0x11);
    func_02077d7c(0x19, &data_02152c44, 0xC);
    sp0 = 2;
    func_02077d7c(0x10, &sp0, 1);
    func_02077d7c(0x15, &data_02152c74, 0x20);
    temp_r1                                = M2C_FIELD(&data_02152bf8, s32 *, 0xFC) & ~1;
    M2C_FIELD(&data_02152bf8, s32 *, 0xFC) = temp_r1;
    M2C_FIELD(&data_02152bf8, s32 *, 0xFC) = (s32) (temp_r1 | 2);
}
