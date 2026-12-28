/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Obj;

M2C_UNK func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020ed370(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020f4c4c();                            /* extern */
M2C_UNK func_020f4c98();                            /* extern */
M2C_UNK func_020f4ce4();                            /* extern */

void func_02109490(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020ed280(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_02159eb4)->unk_a8 == 7) {
                func_020ed370(arg0, &data_02147420, &data_02147434, &data_02147448, &data_02147460);
            } else {
                func_020ed370(arg0, &data_02147478, &data_0214748c, &data_021474a0, &data_021474b8);
            }
            func_020f4ce4();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020ed370(arg0, &data_021474d0, &data_021474e4, &data_021474f8, &data_02147510);
            func_020f4c98();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020ed370(arg0, &data_02147528, &data_0214753c, &data_02147550, &data_02147568);
            func_020f4c4c();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
