/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_021177c0(s32);                             /* extern */
M2C_UNK func_021179e0(s32, M2C_UNK);                /* extern */
extern void *data_0215bca8;

void func_021140dc(s32 arg0) {
    if (func_021177c0(arg0 + 8) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x1D70) = 0;
    }
    if (func_021177c0(arg0 + 0x44) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x1D70) = 1;
    }
    if (func_021177c0(arg0 + 0x80) != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x1D70) = 2;
    }
    func_021179e0(arg0 + 0xBC, 0);
    func_021179e0(arg0 + 0xDC, 0);
    func_021179e0(arg0 + 0xFC, 0);
}
