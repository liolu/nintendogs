/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;

M2C_UNK func_02003a3c(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003c2c(M2C_UNK);                     /* extern */
M2C_UNK func_02003d84(M2C_UNK);                     /* extern */
M2C_UNK func_02003e88();                            /* extern */
M2C_UNK func_02003f40();                            /* extern */
M2C_UNK func_020040c8();                            /* extern */
M2C_UNK func_0200420c();                            /* extern */
M2C_UNK func_02006830();                            /* extern */
M2C_UNK func_02007420();                            /* extern */
M2C_UNK func_020acdd4();                            /* extern */
M2C_UNK func_020fc330();                            /* extern */
M2C_UNK func_021005f0();                            /* extern */
M2C_UNK func_02105330();                            /* extern */
M2C_UNK func_0210719c();                            /* extern */
M2C_UNK func_020cbf50();                            /* extern */
M2C_UNK func_020cc56c();                            /* extern */
extern M2C_UNK func_020cbf44;

s32 func_020cbe98(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020cc56c();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_020cbf50();
        func_02003f40();
        func_020acdd4();
        func_02003e88();
    } while (((Obj *) data_021554b8)->unk_08 == 0);
    func_02003c2c(0x3C);
    func_02003a3c(func_020cbf50, &func_020cbf44);
    var_r4 = 0;
    if (((Obj *) data_021554b8)->unk_28 == 0) {
        var_r4 = 1;
    }
    func_02105330();
    func_0210719c();
    func_02007420();
    func_021005f0();
    func_020fc330();
    func_0200420c();
    func_02006830();
    data_021554b8 = NULL;
    return var_r4;
}
