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

M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020fc90c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_021018dc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101d3c();                            /* extern */
M2C_UNK func_02109280();                            /* extern */
M2C_UNK func_02109b08(M2C_UNK);                     /* extern */
M2C_UNK func_02109b98();                            /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0210ea8c(M2C_UNK);                     /* extern */
M2C_UNK func_02112074();                            /* extern */
M2C_UNK func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02112848(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02112d04(M2C_UNK);                         /* extern */
s32 func_02112d24(M2C_UNK);                         /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */

void func_02107aa0(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_0210ea8c(9);
    func_02109280();
    temp_r5   = func_0210e9b4(9, &data_02147d9c);
    temp_r7   = func_0210e9b4(9, &data_02147dac);
    temp_r6   = func_0210e9b4(9, &data_02147dbc);
    temp_r5_2 = func_0210e9b4(9, &data_02147dd0);
    func_02112f60(2, temp_r5);
    func_02112f94(2, temp_r7);
    func_02112da0(2, temp_r6);
    func_02112d44(2, temp_r5_2);
    func_02112074();
    func_02112668(2, 3, 1);
    func_02112668(2, 4, 1);
    func_02112848(2, 3, 0, 0);
    func_02112848(2, 4, 0, 0);
    func_02101d3c();
    temp_r5_3 = func_02112d04(2);
    func_021018dc(0, temp_r5_3, func_02112d24(2), 4, 0);
    func_02109b98();
    ((Obj *) data_0215bca8)->unk_c838 = 1;
    ((Obj *) data_0215bca8)->unk_c83c = 1;
    func_020fc7c8(9, &data_02147de0, &data_02147df0, &data_02147e00, &data_02147e04);
    func_02109b08(1);
    func_020fc90c(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
