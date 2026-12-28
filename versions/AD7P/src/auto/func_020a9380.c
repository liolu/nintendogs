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
M2C_UNK func_0208c4b8();                            /* extern */
M2C_UNK func_02090d84();                            /* extern */
M2C_UNK func_02095df4();                            /* extern */
M2C_UNK func_02097d8c();                            /* extern */
M2C_UNK func_020a9438();                            /* extern */
M2C_UNK func_020a9b04();                            /* extern */
extern M2C_UNK func_020a942c;

s32 func_020a9380(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020a9b04();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_020a9438();
        func_02004024();
        func_0207d080();
        func_02003f6c();
    } while (((Obj *) data_02159b1c)->unk_08 == 0);
    func_02003d10(0x3C);
    func_02003b20(func_020a9438, &func_020a942c);
    var_r4 = 0;
    if (((Obj *) data_02159b1c)->unk_28 == 0) {
        var_r4 = 1;
    }
    func_02095df4();
    func_02097d8c();
    func_02007624();
    func_02090d84();
    func_0208c4b8();
    func_020042f0();
    func_02006914();
    data_02159b1c = NULL;
    return var_r4;
}
