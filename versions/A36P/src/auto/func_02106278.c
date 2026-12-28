/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x483c];
    s32 unk_483c;
} Obj;

M2C_UNK func_020fc76c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210e968(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112e74(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112ed0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02113090(M2C_UNK, s32);                /* extern */
M2C_UNK func_021130c4(M2C_UNK, s32);                /* extern */

void func_02106278(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_0215be48)->unk_483c = 0;
    temp_r5                           = func_0210e968(0, &data_02147d94);
    temp_r7                           = func_0210e968(0, &data_02147da4);
    temp_r6                           = func_0210e968(0, &data_02147db4);
    temp_r5_2                         = func_0210e968(0, &data_02147dc8);
    func_02113090(0, temp_r5);
    func_021130c4(0, temp_r7);
    func_02112ed0(0, temp_r6);
    func_02112e74(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_020fc76c(0, &data_02147dd8, &data_02147de8, &data_02147df8, &data_02147dfc);
}
