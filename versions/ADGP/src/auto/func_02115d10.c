/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02115dd8(M2C_UNK);                     /* extern */
M2C_UNK func_02116acc(s32);                         /* extern */
M2C_UNK func_021179e0(s32, M2C_UNK);                /* extern */
extern void *data_0215bca8;

void func_02115d10(s32 arg0) {
    s32 temp_r0;

    func_02115dd8(0xC);
    func_021179e0(arg0 + 0x234, 0);
    func_021179e0(arg0 + 0x254, 0);
    func_021179e0(arg0 + 0x274, 0);
    func_021179e0(arg0 + 0x294, 0);
    func_021179e0(arg0 + 0x2B4, 0);
    func_021179e0(arg0 + 0x2D4, 0);
    temp_r0 = M2C_FIELD(data_0215bca8, s32 *, 0xA8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02116acc(arg0);
            return;
        case 4:
            M2C_FIELD(data_0215bca8, s32 *, 0x5034) = 0;
            func_02112668(2, 0x11, 1);
            return;
        default:
            func_02112668(2, 0x11, 0);
            return;
    }
}
