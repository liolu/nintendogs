/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02003570(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200720c(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02065b84(s32);                         /* extern */
s16 func_0207f56c();                                /* extern */
M2C_UNK func_02096448(M2C_UNK);                     /* extern */
extern s16 data_02159714;
extern s32 data_0215971c;
extern M2C_UNK data_02159720;
extern M2C_UNK data_0215972c;

void func_020963dc(M2C_UNK arg0) {
    s16 temp_r4;

    temp_r4 = func_0207f56c();
    func_0200720c(&data_0215972c, &data_02159720);
    data_02159714 = temp_r4;
    func_02065b84(0x1202);
    func_02096448(arg0);
    data_0215971c = func_02003570(arg0, 0x14C00);
}
