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

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02114124();                            /* extern */
extern M2C_UNK func_02124c44;
extern M2C_UNK func_02124d10;

void *func_02124bf8(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038a8(arg0, 0x20);
    func_02114124();
    temp_r4->unk_00         = 0x11;
    temp_r4->unk_10 = &func_02124c44;
    temp_r4->unk_14 = &func_02124d10;
    temp_r4->unk_02         = 0;
    temp_r4->unk_1c      = 0;
    return temp_r4;
}
