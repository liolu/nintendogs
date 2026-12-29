/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
} Obj;

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020cd7b8();                            /* extern */
extern M2C_UNK func_020d426c;
extern M2C_UNK func_020d447c;

void *func_020d422c(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02003844(arg0, 0x20);
    func_020cd7b8();
    temp_r4->unk_00 = 4;
    temp_r4->unk_10 = &func_020d426c;
    temp_r4->unk_14 = &func_020d447c;
    return temp_r4;
}
