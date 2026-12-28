/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0xc];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s16 unk_1c;
} Obj;

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020aaee8();                            /* extern */
extern M2C_UNK func_020bbaf4;
extern M2C_UNK func_020bbbc0;

void *func_020bbaa8(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02003928(arg0, 0x20);
    func_020aaee8();
    temp_r4->unk_00 = 0x11;
    temp_r4->unk_10 = &func_020bbaf4;
    temp_r4->unk_14 = &func_020bbbc0;
    temp_r4->unk_02 = 0;
    temp_r4->unk_1c = 0;
    return temp_r4;
}
