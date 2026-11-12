/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02003d90(M2C_UNK);                     /* extern */
M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_021041e0();                            /* extern */
extern M2C_UNK data_02147874;
extern M2C_UNK data_02147888;
extern M2C_UNK data_0214789c;
extern M2C_UNK data_021478a0;
extern void *data_0215bca8;

void func_020fe408(s32 *arg0) {
    *arg0                                   = 0;
    M2C_FIELD(data_0215bca8, s32 *, 0xC838) = 3;
    M2C_FIELD(data_0215bca8, s32 *, 0xC83C) = 0;
    func_020fc7c8(0x2B, &data_02147874, &data_02147888, &data_0214789c, &data_021478a0);
    func_021041e0();
    func_02003d90(0x10);
}
