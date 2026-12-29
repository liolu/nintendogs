/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0xc];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
} Obj;

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020cd7b8();                            /* extern */
extern M2C_UNK func_020ddb88;
extern M2C_UNK func_020ddbf8;

void *func_020ddb40(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02003844(arg0, 0x1C);
    func_020cd7b8();
    temp_r4->unk_00 = 0x10;
    temp_r4->unk_10 = &func_020ddb88;
    temp_r4->unk_14 = &func_020ddbf8;
    temp_r4->unk_02 = 0;
    return temp_r4;
}
