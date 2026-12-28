/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02086634(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0208a2d0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02060be4(s32);                         /* extern */
s16 func_0207a5cc();                                /* extern */
M2C_UNK func_02097350(M2C_UNK);                     /* extern */
extern s16 data_0215c63c;
extern s32 data_0215c644;
extern M2C_UNK data_0215c648;
extern M2C_UNK data_0215c654;

void func_020972e4(M2C_UNK arg0) {
    s16 temp_r4;

    temp_r4 = func_0207a5cc();
    func_0208a2d0(&data_0215c654, &data_0215c648);
    data_0215c63c = temp_r4;
    func_02060be4(0x1202);
    func_02097350(arg0);
    data_0215c644 = func_02086634(arg0, 0x14C00);
}
