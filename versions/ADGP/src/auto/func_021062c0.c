/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */
extern M2C_UNK data_02147cc0;
extern M2C_UNK data_02147cd0;
extern M2C_UNK data_02147ce0;
extern M2C_UNK data_02147cf4;
extern M2C_UNK data_02147d04;
extern M2C_UNK data_02147d14;
extern M2C_UNK data_02147d24;
extern M2C_UNK data_02147d28;
extern void *data_0215bca8;

void func_021062c0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    M2C_FIELD(data_0215bca8, s32 *, 0x483C) = 0;
    temp_r5                                 = func_0210e9b4(0, &data_02147cc0);
    temp_r7                                 = func_0210e9b4(0, &data_02147cd0);
    temp_r6                                 = func_0210e9b4(0, &data_02147ce0);
    temp_r5_2                               = func_0210e9b4(0, &data_02147cf4);
    func_02112f60(0, temp_r5);
    func_02112f94(0, temp_r7);
    func_02112da0(0, temp_r6);
    func_02112d44(0, temp_r5_2);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020fc7c8(0, &data_02147d04, &data_02147d14, &data_02147d24, &data_02147d28);
}
