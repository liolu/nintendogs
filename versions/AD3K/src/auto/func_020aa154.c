/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;

M2C_UNK func_02086be4(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02086dd4(M2C_UNK);                     /* extern */
M2C_UNK func_02086f2c(M2C_UNK);                     /* extern */
M2C_UNK func_02087030();                            /* extern */
M2C_UNK func_020870e8();                            /* extern */
M2C_UNK func_02087270();                            /* extern */
M2C_UNK func_020873b4();                            /* extern */
M2C_UNK func_020899d8();                            /* extern */
M2C_UNK func_0208a6e8();                            /* extern */
M2C_UNK func_020780e0();                            /* extern */
M2C_UNK func_0208ce94();                            /* extern */
M2C_UNK func_02091c64();                            /* extern */
M2C_UNK func_02096cfc();                            /* extern */
M2C_UNK func_02098c94();                            /* extern */
M2C_UNK func_020aa20c();                            /* extern */
M2C_UNK func_020aa8d8();                            /* extern */
extern M2C_UNK func_020aa200;

s32 func_020aa154(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020aa8d8();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_020aa20c();
        func_020870e8();
        func_020780e0();
        func_02087030();
    } while (((Obj *) data_0215ca44)->unk_08 == 0);
    func_02086dd4(0x3C);
    func_02086be4(func_020aa20c, &func_020aa200);
    var_r4 = 0;
    if (((Obj *) data_0215ca44)->unk_28 == 0) {
        var_r4 = 1;
    }
    func_02096cfc();
    func_02098c94();
    func_0208a6e8();
    func_02091c64();
    func_0208ce94();
    func_020873b4();
    func_020899d8();
    data_0215ca44 = NULL;
    return var_r4;
}
