/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_02003a80();                                /* extern */
M2C_UNK func_02003b20(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003d70(M2C_UNK);                     /* extern */
M2C_UNK func_02003e68(M2C_UNK);                     /* extern */
M2C_UNK func_02003f6c();                            /* extern */
M2C_UNK func_02004024(u16);                         /* extern */
M2C_UNK func_020041ac();                            /* extern */
M2C_UNK func_020042f0();                            /* extern */
M2C_UNK func_02006914();                            /* extern */
M2C_UNK func_0208e2c0();                            /* extern */
M2C_UNK func_020e9364();                            /* extern */
M2C_UNK func_ov015_0215bfc4();                      /* extern */
M2C_UNK func_ov015_0215c39c();                      /* extern */
extern M2C_UNK func_ov015_0215bfc0;

s32 func_ov015_0215bf20(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov015_0215c39c();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_ov015_0215bfc4();
        var_r0 = func_02003a80();
        if (var_r0 != 0) {
            var_r0 = data_0214f800 & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02004024(var_r0);
        func_02003f6c();
    } while (var_r6 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov015_0215bfc4, &func_ov015_0215bfc0);
    func_0208e2c0();
    func_020042f0();
    func_02006914();
    data_ov015_0215ca0c = 0;
    func_020e9364();
    return 0;
}
