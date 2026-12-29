/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200348c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02007128(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02096880(s32);                         /* extern */
s16 func_020af298();                                /* extern */
M2C_UNK func_0210595c(M2C_UNK);                     /* extern */
extern s16 data_021569e8;
extern s32 data_021569ec;
extern M2C_UNK data_021569f4;
extern M2C_UNK data_02156a00;

void func_021058f0(M2C_UNK arg0) {
    s16 temp_r4;

    temp_r4 = func_020af298();
    func_02007128(&data_02156a00, &data_021569f4);
    data_021569e8 = temp_r4;
    func_02096880(0x1202);
    func_0210595c(arg0);
    data_021569ec = func_0200348c(arg0, 0x14C00);
}
