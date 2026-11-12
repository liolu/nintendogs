/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207782c(s32, s32 *, M2C_UNK);         /* extern */
extern M2C_UNK data_02150e58;
extern s32 data_02150e5c;
extern s32 data_02150ea4;
extern s32 data_02150ed4;

void func_020749f8(void) {
    s32 sp0;
    s32 temp_r1;

    func_0207782c(0x1610, &data_02150e5c, 0x11);
    func_0207782c(0x19, &data_02150ea4, 0xC);
    sp0 = 2;
    func_0207782c(0x10, &sp0, 1);
    func_0207782c(0x15, &data_02150ed4, 0x20);
    temp_r1                                = M2C_FIELD(&data_02150e58, s32 *, 0xFC) & ~1;
    M2C_FIELD(&data_02150e58, s32 *, 0xFC) = temp_r1;
    M2C_FIELD(&data_02150e58, s32 *, 0xFC) = (s32) (temp_r1 | 2);
}
