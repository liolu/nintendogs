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

M2C_UNK func_020d9074(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020d9164(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e0d3c();                            /* extern */
M2C_UNK func_020e0d88();                            /* extern */
M2C_UNK func_020e0dd4();                            /* extern */

void func_020f5ee8(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020d9074(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_0215b8b4)->unk_a8 == 7) {
                func_020d9164(arg0, &data_02147cb4, &data_02147cc8, &data_02147cdc, &data_02147cf4);
            } else {
                func_020d9164(arg0, &data_02147d0c, &data_02147d20, &data_02147d34, &data_02147d4c);
            }
            func_020e0dd4();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020d9164(arg0, &data_02147d64, &data_02147d78, &data_02147d8c, &data_02147da4);
            func_020e0d88();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020d9164(arg0, &data_02147dbc, &data_02147dd0, &data_02147de4, &data_02147dfc);
            func_020e0d3c();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
