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

M2C_UNK func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020fd6fc(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02105010();                            /* extern */
M2C_UNK func_0210505c();                            /* extern */
M2C_UNK func_021050a8();                            /* extern */

void func_0211b578(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020fd60c(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_0215ec98)->unk_a8 == 7) {
                func_020fd6fc(arg0, &data_0214dc4c, &data_0214dc60, &data_0214dc74, &data_0214dc8c);
            } else {
                func_020fd6fc(arg0, &data_0214dca4, &data_0214dcb8, &data_0214dccc, &data_0214dce4);
            }
            func_021050a8();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020fd6fc(arg0, &data_0214dcfc, &data_0214dd10, &data_0214dd24, &data_0214dd3c);
            func_0210505c();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020fd6fc(arg0, &data_0214dd54, &data_0214dd68, &data_0214dd7c, &data_0214dd94);
            func_02105010();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
