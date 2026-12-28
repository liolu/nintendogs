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
M2C_UNK func_0209c7fc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020b04cc(s32, M2C_UNK);                /* extern */
M2C_UNK func_ov014_02157164();                      /* extern */
M2C_UNK func_ov014_021575c4();                      /* extern */
extern M2C_UNK func_ov014_02157120;

s32 func_ov014_02157068(void) {
    s32 var_r5;
    u16 var_r0;

    var_r5 = 1;
    func_ov014_021575c4();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_ov014_02157164();
        var_r0 = func_0200399c();
        if (var_r0 != 0) {
            var_r0 = data_02149e3c & 8;
            if (var_r0 != 0) {
                var_r5 = 0;
            }
        }
        func_02003f40(var_r0);
        func_020b04cc(data_ov014_02157c20 + 4, 0x600);
        func_0209c7fc(data_ov014_02157c20 + 4, 0, 0x600);
        func_02003e88();
    } while (var_r5 != 0);
    func_02003c8c(0x3C);
    func_02003a3c(func_ov014_02157164, &func_ov014_02157120);
    func_0200420c();
    func_02006830();
    return 0;
}
