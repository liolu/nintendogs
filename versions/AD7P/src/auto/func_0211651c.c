/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x4f8c];
    s32 unk_5034;
} Obj;

M2C_UNK func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_021165e4(M2C_UNK);                     /* extern */
M2C_UNK func_021172d8(s32);                         /* extern */
M2C_UNK func_021181ec(s32, M2C_UNK);                /* extern */

void func_0211651c(s32 arg0) {
    s32 temp_r0;

    func_021165e4(0xC);
    func_021181ec(arg0 + 0x234, 0);
    func_021181ec(arg0 + 0x254, 0);
    func_021181ec(arg0 + 0x274, 0);
    func_021181ec(arg0 + 0x294, 0);
    func_021181ec(arg0 + 0x2B4, 0);
    func_021181ec(arg0 + 0x2D4, 0);
    temp_r0 = ((Obj *) data_0215bd78)->unk_a8;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_021172d8(arg0);
            return;
        case 4:
            ((Obj *) data_0215bd78)->unk_5034 = 0;
            func_02112ea4(2, 0x11, 1);
            return;
        default:
            func_02112ea4(2, 0x11, 0);
            return;
    }
}
