/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_02003a10();                                /* extern */
M2C_UNK func_02003ab0(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003d00(M2C_UNK);                     /* extern */
M2C_UNK func_02003df8(M2C_UNK);                     /* extern */
M2C_UNK func_02003efc();                            /* extern */
M2C_UNK func_02003fb4(u16);                         /* extern */
M2C_UNK func_0200413c();                            /* extern */
M2C_UNK func_02004280();                            /* extern */
M2C_UNK func_020068a4();                            /* extern */
M2C_UNK func_0206bbd4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0208073c(s32, M2C_UNK);                /* extern */
M2C_UNK func_ov016_0215c564();                      /* extern */
M2C_UNK func_ov016_0215c9c4();                      /* extern */
extern M2C_UNK func_ov016_0215c520;

s32 func_ov016_0215c468(void) {
    s32 var_r5;
    u16 var_r0;

    var_r5 = 1;
    func_ov016_0215c9c4();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_ov016_0215c564();
        var_r0 = func_02003a10();
        if (var_r0 != 0) {
            var_r0 = data_0214eefc & 8;
            if (var_r0 != 0) {
                var_r5 = 0;
            }
        }
        func_02003fb4(var_r0);
        func_0208073c(data_ov016_0215d020 + 4, 0x600);
        func_0206bbd4(data_ov016_0215d020 + 4, 0, 0x600);
        func_02003efc();
    } while (var_r5 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov016_0215c564, &func_ov016_0215c520);
    func_02004280();
    func_020068a4();
    return 0;
}
