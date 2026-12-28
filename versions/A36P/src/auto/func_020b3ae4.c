/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
} Obj;

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020aaaf8();                            /* extern */
extern M2C_UNK func_020b3b24;
extern M2C_UNK func_020b3da0;

void *func_020b3ae4(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038b8(arg0, 0x20);
    func_020aaaf8();
    temp_r4->unk_00 = 0xA;
    temp_r4->unk_14 = &func_020b3da0;
    temp_r4->unk_10 = &func_020b3b24;
    return temp_r4;
}
