/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_02086b44();                                /* extern */
M2C_UNK func_02086be4(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02086e34(M2C_UNK);                     /* extern */
M2C_UNK func_02086f2c(M2C_UNK);                     /* extern */
M2C_UNK func_02087030();                            /* extern */
M2C_UNK func_020870e8(u16);                         /* extern */
M2C_UNK func_02087270();                            /* extern */
M2C_UNK func_020873b4();                            /* extern */
M2C_UNK func_020899d8();                            /* extern */
M2C_UNK func_0208eb6c();                            /* extern */
M2C_UNK func_020ea120();                            /* extern */
M2C_UNK func_ov015_0215efa4();                      /* extern */
M2C_UNK func_ov015_0215f37c();                      /* extern */
extern M2C_UNK func_ov015_0215efa0;

s32 func_ov015_0215ef00(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov015_0215f37c();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_ov015_0215efa4();
        var_r0 = func_02086b44();
        if (var_r0 != 0) {
            var_r0 = data_0215ae48 & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_020870e8(var_r0);
        func_02087030();
    } while (var_r6 != 0);
    func_02086e34(0x3C);
    func_02086be4(func_ov015_0215efa4, &func_ov015_0215efa0);
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    data_ov015_0215f9ec = 0;
    func_020ea120();
    return 0;
}
