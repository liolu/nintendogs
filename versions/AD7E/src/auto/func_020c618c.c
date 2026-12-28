/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;

M2C_UNK func_02003b20(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003d10(M2C_UNK);                     /* extern */
M2C_UNK func_02003e68(M2C_UNK);                     /* extern */
M2C_UNK func_02003f6c();                            /* extern */
M2C_UNK func_02004024();                            /* extern */
M2C_UNK func_020041ac();                            /* extern */
M2C_UNK func_020042f0();                            /* extern */
M2C_UNK func_02006914();                            /* extern */
M2C_UNK func_02007624();                            /* extern */
M2C_UNK func_0207d080();                            /* extern */
M2C_UNK func_020b3040();                            /* extern */
M2C_UNK func_020b7918();                            /* extern */
M2C_UNK func_020bc99c();                            /* extern */
M2C_UNK func_020be934();                            /* extern */
M2C_UNK func_020c6244();                            /* extern */
M2C_UNK func_020c6910();                            /* extern */
extern M2C_UNK func_020c6238;

s32 func_020c618c(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020c6910();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_020c6244();
        func_02004024();
        func_0207d080();
        func_02003f6c();
    } while (((Obj *) data_0215b884)->unk_08 == 0);
    func_02003d10(0x3C);
    func_02003b20(func_020c6244, &func_020c6238);
    var_r4 = 0;
    if (((Obj *) data_0215b884)->unk_28 == 0) {
        var_r4 = 1;
    }
    func_020bc99c();
    func_020be934();
    func_02007624();
    func_020b7918();
    func_020b3040();
    func_020042f0();
    func_02006914();
    data_0215b884 = NULL;
    return var_r4;
}
