/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02003500(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200719c(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02065c14_eu(s32);                         /* extern */
s16 func_0207ee60();                                /* extern */
M2C_UNK func_020963f4(M2C_UNK);                     /* extern */
extern s16 data_02159034;
extern s32 data_02159038;
extern M2C_UNK data_0215903c;
extern M2C_UNK data_02159048;

void func_020963b0(M2C_UNK arg0) {
    s16 temp_r4;

    func_0200719c(&data_02159048, &data_0215903c);
    func_020963f4(arg0);
    data_02159038 = func_02003500(arg0, 0x14C00);
}
