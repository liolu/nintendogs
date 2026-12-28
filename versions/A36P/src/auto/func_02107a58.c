/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
    s16 unk_0e;
    u8 unk_10[0x1c00];
    s32 unk_1c10;
    s16 unk_1c14;
    s16 unk_1c16;
} Unk1;

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fc76c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020fc8b0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02101894(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101cf4();                            /* extern */
M2C_UNK func_02109238();                            /* extern */
M2C_UNK func_02109ac0(M2C_UNK);                     /* extern */
M2C_UNK func_02109b50();                            /* extern */
s32 func_0210e968(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0210ea40(M2C_UNK);                     /* extern */
M2C_UNK func_021121a4();                            /* extern */
M2C_UNK func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02112978(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02112e34(M2C_UNK);                         /* extern */
s32 func_02112e54(M2C_UNK);                         /* extern */
M2C_UNK func_02112e74(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112ed0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02113090(M2C_UNK, s32);                /* extern */
M2C_UNK func_021130c4(M2C_UNK, s32);                /* extern */

void func_02107a58(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_0210ea40(9);
    func_02109238();
    temp_r5   = func_0210e968(9, &data_02147e70);
    temp_r7   = func_0210e968(9, &data_02147e80);
    temp_r6   = func_0210e968(9, &data_02147e90);
    temp_r5_2 = func_0210e968(9, &data_02147ea4);
    func_02113090(2, temp_r5);
    func_021130c4(2, temp_r7);
    func_02112ed0(2, temp_r6);
    func_02112e74(2, temp_r5_2);
    func_021121a4();
    func_02112798(2, 3, 1);
    func_02112798(2, 4, 1);
    func_02112978(2, 3, 0, 0);
    func_02112978(2, 4, 0, 0);
    func_02101cf4();
    temp_r5_3 = func_02112e34(2);
    func_02101894(0, temp_r5_3, func_02112e54(2), 4, 0);
    func_02109b50();
    ((Obj *) data_0215be48)->unk_c838 = 1;
    ((Obj *) data_0215be48)->unk_c83c = 1;
    func_020fc76c(9, &data_02147eb4, &data_02147ec4, &data_02147ed4, &data_02147ed8);
    func_02109ac0(1);
    func_020fc8b0(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
