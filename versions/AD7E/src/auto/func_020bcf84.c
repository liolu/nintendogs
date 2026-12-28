/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02003570(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200720c(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02065b84(s32);                         /* extern */
s16 func_0207f56c();                                /* extern */
M2C_UNK func_020bcff0(M2C_UNK);                     /* extern */
extern s16 data_0215b834;
extern s32 data_0215b83c;
extern M2C_UNK data_0215b840;
extern M2C_UNK data_0215b84c;

void func_020bcf84(M2C_UNK arg0) {
    s16 temp_r4;

    temp_r4 = func_0207f56c();
    func_0200720c(&data_0215b84c, &data_0215b840);
    data_0215b834 = temp_r4;
    func_02065b84(0x1202);
    func_020bcff0(arg0);
    data_0215b83c = func_02003570(arg0, 0x14C00);
}
