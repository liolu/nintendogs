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

M2C_UNK func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020fc684(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_021042d8();                            /* extern */
M2C_UNK func_02104324();                            /* extern */
M2C_UNK func_02104370();                            /* extern */

void func_0211902c(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020fc594(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_0215be48)->unk_a8 == 7) {
                func_020fc684(arg0, &data_0214a50c, &data_0214a520, &data_0214a534, &data_0214a54c);
            } else {
                func_020fc684(arg0, &data_0214a564, &data_0214a578, &data_0214a58c, &data_0214a5a4);
            }
            func_02104370();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020fc684(arg0, &data_0214a5bc, &data_0214a5d0, &data_0214a5e4, &data_0214a5fc);
            func_02104324();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020fc684(arg0, &data_0214a614, &data_0214a628, &data_0214a63c, &data_0214a654);
            func_021042d8();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
