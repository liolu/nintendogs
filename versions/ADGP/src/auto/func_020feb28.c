/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_021177c0(s32);                             /* extern */
extern M2C_UNK data_021477e4;
extern M2C_UNK data_021477e8;
extern M2C_UNK data_021477ec;
extern M2C_UNK data_021477f0;
extern M2C_UNK data_021477f4;
extern void *data_0215bca8;

void func_020feb28(s32 arg0) {
    if (func_021177c0(arg0 + 4) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x48C4) = 1;
        func_02112614(2, &data_021477e8, 0);
    }
    if (func_021177c0(arg0 + 0x40) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x48C4) = 2;
        func_02112614(2, &data_021477f0, 0);
    }
    if (func_021177c0(arg0 + 0x7C) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x48C4) = 3;
        func_02112614(2, &data_021477f4, 0);
    }
    if (func_021177c0(arg0 + 0xB8) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x48C4) = 4;
        func_02112614(2, &data_021477ec, 0);
    }
    if (func_021177c0(arg0 + 0xF4) == 0) {
        return;
    }
    M2C_FIELD(data_0215bca8, s32 *, 0x48C4) = 5;
    func_02112614(2, &data_021477e4, 0);
}
