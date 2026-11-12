/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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
extern M2C_UNK data_02147d9c;
extern M2C_UNK data_02147dac;
extern M2C_UNK data_02147dbc;
extern M2C_UNK data_02147dd0;
extern M2C_UNK data_02147de0;
extern M2C_UNK data_02147df0;
extern M2C_UNK data_02147e00;
extern M2C_UNK data_02147e04;
extern void *data_0215bca8;

void func_02107aa0(void *arg0) {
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
    M2C_FIELD(data_0215bca8, s32 *, 0xC838) = 1;
    M2C_FIELD(data_0215bca8, s32 *, 0xC83C) = 1;
    func_020fc7c8(9, &data_02147de0, &data_02147df0, &data_02147e00, &data_02147e04);
    func_02109b08(1);
    func_020fc90c(2, 2, 5);
    M2C_FIELD(arg0, s32 *, 0)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x1F4;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C10) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C16) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C14) = 0;
}
