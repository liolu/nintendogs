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

M2C_UNK func_020d9acc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020d9bb4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e12d8();                            /* extern */
M2C_UNK func_020e1324();                            /* extern */
M2C_UNK func_020e1370();                            /* extern */

void func_020f5580(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020d9acc(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_02154940)->unk_a8 == 7) {
                func_020d9bb4(arg0, &data_02144cb8, &data_02144ccc, &data_02144ce0, &data_02144cf8);
            } else {
                func_020d9bb4(arg0, &data_02144d10, &data_02144d24, &data_02144d38, &data_02144d50);
            }
            func_020e1370();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020d9bb4(arg0, &data_02144d68, &data_02144d7c, &data_02144d90, &data_02144da8);
            func_020e1324();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020d9bb4(arg0, &data_02144dc0, &data_02144dd4, &data_02144de8, &data_02144e00);
            func_020e12d8();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
