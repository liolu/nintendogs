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
M2C_UNK func_0206bba8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0208096c(s32, M2C_UNK);                /* extern */
M2C_UNK func_ov016_0215c564();                      /* extern */
M2C_UNK func_ov016_0215c9c4();                      /* extern */
extern M2C_UNK func_ov016_0215c520;

s32 func_ov016_0215c468(void) {
    s32 var_r5;
    u16 var_r0;

    var_r5 = 1;
    func_ov016_0215c9c4();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_ov016_0215c564();
        var_r0 = func_02003a80();
        if (var_r0 != 0) {
            var_r0 = data_0214f700 & 8;
            if (var_r0 != 0) {
                var_r5 = 0;
            }
        }
        func_02004024(var_r0);
        func_0208096c(data_ov016_0215d020 + 4, 0x600);
        func_0206bba8(data_ov016_0215d020 + 4, 0, 0x600);
        func_02003f6c();
    } while (var_r5 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov016_0215c564, &func_ov016_0215c520);
    func_020042f0();
    func_02006914();
    return 0;
}
