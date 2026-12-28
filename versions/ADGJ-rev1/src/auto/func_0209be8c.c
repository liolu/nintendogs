/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
} Obj;

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020929b4();                            /* extern */
extern M2C_UNK func_0209becc;
extern M2C_UNK func_0209bf20;

void *func_0209be8c(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02003844(arg0, 0x20);
    func_020929b4();
    temp_r4->unk_00 = 0xB;
    temp_r4->unk_14 = &func_0209bf20;
    temp_r4->unk_10 = &func_0209becc;
    return temp_r4;
}
