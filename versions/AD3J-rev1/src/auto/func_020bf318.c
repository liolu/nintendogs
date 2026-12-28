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

M2C_UNK func_020a3a70(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020a3b60(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020ab228();                            /* extern */
M2C_UNK func_020ab274();                            /* extern */
M2C_UNK func_020ab2c0();                            /* extern */

void func_020bf318(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020a3a70(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_02153740)->unk_a8 == 7) {
                func_020a3b60(arg0, &data_02140cc4, &data_02140cd8, &data_02140cec, &data_02140d04);
            } else {
                func_020a3b60(arg0, &data_02140d1c, &data_02140d30, &data_02140d44, &data_02140d5c);
            }
            func_020ab2c0();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020a3b60(arg0, &data_02140d74, &data_02140d88, &data_02140d9c, &data_02140db4);
            func_020ab274();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020a3b60(arg0, &data_02140dcc, &data_02140de0, &data_02140df4, &data_02140e0c);
            func_020ab228();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
