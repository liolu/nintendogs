/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;

M2C_UNK func_02003ab0(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003ca0(M2C_UNK);                     /* extern */
M2C_UNK func_02003df8(M2C_UNK);                     /* extern */
M2C_UNK func_02003efc();                            /* extern */
M2C_UNK func_02003fb4();                            /* extern */
M2C_UNK func_0200413c();                            /* extern */
M2C_UNK func_02004280();                            /* extern */
M2C_UNK func_020068a4();                            /* extern */
M2C_UNK func_020075b4();                            /* extern */
M2C_UNK func_0207c990();                            /* extern */
M2C_UNK func_0208c564();                            /* extern */
M2C_UNK func_02090e30();                            /* extern */
M2C_UNK func_02095dc8();                            /* extern */
M2C_UNK func_02097b40();                            /* extern */
M2C_UNK func_020a90b0();                            /* extern */
M2C_UNK func_020a9710();                            /* extern */
extern M2C_UNK func_020a90a4;

s32 func_020a8ff8(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020a9710();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_020a90b0();
        func_02003fb4();
        func_0207c990();
        func_02003efc();
    } while (((Obj *) data_02159434)->unk_08 == 0);
    func_02003ca0(0x3C);
    func_02003ab0(func_020a90b0, &func_020a90a4);
    var_r4 = 0;
    if (((Obj *) data_02159434)->unk_28 == 0) {
        var_r4 = 1;
    }
    func_02095dc8();
    func_02097b40();
    func_020075b4();
    func_02090e30();
    func_0208c564();
    func_02004280();
    func_020068a4();
    data_02159434 = NULL;
    return var_r4;
}
