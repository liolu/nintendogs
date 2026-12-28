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
M2C_UNK func_02066c08(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0207b9cc(s32, M2C_UNK);                /* extern */
M2C_UNK func_ov016_0215f604();                      /* extern */
M2C_UNK func_ov016_0215fa64();                      /* extern */
extern M2C_UNK func_ov016_0215f5c0;

s32 func_ov016_0215f508(void) {
    s32 var_r5;
    u16 var_r0;

    var_r5 = 1;
    func_ov016_0215fa64();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_ov016_0215f604();
        var_r0 = func_02086b44();
        if (var_r0 != 0) {
            var_r0 = data_0215ae48 & 8;
            if (var_r0 != 0) {
                var_r5 = 0;
            }
        }
        func_020870e8(var_r0);
        func_0207b9cc(data_ov016_021600c0 + 4, 0x600);
        func_02066c08(data_ov016_021600c0 + 4, 0, 0x600);
        func_02087030();
    } while (var_r5 != 0);
    func_02086e34(0x3C);
    func_02086be4(func_ov016_0215f604, &func_ov016_0215f5c0);
    func_020873b4();
    func_020899d8();
    return 0;
}
