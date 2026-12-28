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
M2C_UNK func_0208e124();                            /* extern */
M2C_UNK func_020e90d4();                            /* extern */
M2C_UNK func_ov015_0215bf04();                      /* extern */
M2C_UNK func_ov015_0215c2dc();                      /* extern */
extern M2C_UNK func_ov015_0215bf00;

s32 func_ov015_0215be60(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov015_0215c2dc();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_ov015_0215bf04();
        var_r0 = func_02003a10();
        if (var_r0 != 0) {
            var_r0 = data_0214eefc & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003fb4(var_r0);
        func_02003efc();
    } while (var_r6 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov015_0215bf04, &func_ov015_0215bf00);
    func_0208e124();
    func_02004280();
    func_020068a4();
    data_ov015_0215c94c = 0;
    func_020e90d4();
    return 0;
}
