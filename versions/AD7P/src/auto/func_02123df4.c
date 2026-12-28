/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x1c00];
    s16 unk_1c18;
    s16 unk_1c1a;
    u8 unk_1c1c[0xdc];
    u32 unk_1cf4;
} Obj;

M2C_UNK func_02097de0(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02112324(M2C_UNK, s16, s16);           /* extern */

void func_02123df4(Obj *arg0) {
    u32 temp_r0;

    func_02112324(0x14, arg0->unk_1c18, arg0->unk_1c1a);
    temp_r0 = arg0->unk_1cf4;
    switch (temp_r0) {
        default:
            break;
        case 0:
            arg0->unk_14 = 0x2526;
            break;
        case 1:
            arg0->unk_14 = 0x2526;
            break;
        case 2:
            arg0->unk_14 = 0x2530;
            break;
        case 3:
            arg0->unk_14 = 0x2544;
            break;
    }
    func_02097de0(8, arg0->unk_14, 0, 0, 1);
}
