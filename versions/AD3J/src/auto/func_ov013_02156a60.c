/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_0200399c();                                /* extern */
M2C_UNK func_02003a3c(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003c8c(M2C_UNK);                     /* extern */
M2C_UNK func_02003d84(M2C_UNK);                     /* extern */
M2C_UNK func_02003e88();                            /* extern */
M2C_UNK func_02003f40(u16);                         /* extern */
M2C_UNK func_020040c8();                            /* extern */
M2C_UNK func_0200420c();                            /* extern */
M2C_UNK func_02006830();                            /* extern */
M2C_UNK func_020fde2c();                            /* extern */
M2C_UNK func_02110be4();                            /* extern */
M2C_UNK func_ov013_02156b04();                      /* extern */
M2C_UNK func_ov013_02156edc();                      /* extern */
extern M2C_UNK func_ov013_02156b00;

s32 func_ov013_02156a60(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov013_02156edc();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_ov013_02156b04();
        var_r0 = func_0200399c();
        if (var_r0 != 0) {
            var_r0 = data_02149e3c & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003f40(var_r0);
        func_02003e88();
    } while (var_r6 != 0);
    func_02003c8c(0x3C);
    func_02003a3c(func_ov013_02156b04, &func_ov013_02156b00);
    func_020fde2c();
    func_0200420c();
    func_02006830();
    data_ov013_0215754c = 0;
    func_02110be4();
    return 0;
}
