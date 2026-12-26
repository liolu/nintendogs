/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x3e];
    s16 unk_3e;
    s32 unk_40;
} Obj;

M2C_UNK func_02029008(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020969e4();                                /* extern */
extern M2C_UNK data_0215422c;
extern M2C_UNK data_02154300;

void func_02091e84(M2C_UNK arg0) {
    s32 var_r0;

    if ((func_020969e4() != -0xB) && (((Obj *) &data_0215422c)->unk_40 == 0) &&
        (((Obj *) &data_0215422c)->unk_3e != 1) && (((Obj *) &data_0215422c)->unk_3e != 2) &&
        (((Unk1 *) &data_02154300)->unk_06 != 0x3E) && (((Unk1 *) &data_02154300)->unk_06 != 0x3F)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_02029008(arg0, 0x4B, 1);
}
