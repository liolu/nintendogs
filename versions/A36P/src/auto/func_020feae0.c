/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

M2C_UNK func_02112744(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_021178a8(s32);                             /* extern */

void func_020feae0(s32 arg0) {
    if (func_021178a8(arg0 + 4) != 0) {
        ((Obj *) data_0215be48)->unk_48c4 = 1;
        func_02112744(2, &data_021478bc, 0);
    }
    if (func_021178a8(arg0 + 0x40) != 0) {
        ((Obj *) data_0215be48)->unk_48c4 = 2;
        func_02112744(2, &data_021478c4, 0);
    }
    if (func_021178a8(arg0 + 0x7C) != 0) {
        ((Obj *) data_0215be48)->unk_48c4 = 3;
        func_02112744(2, &data_021478c8, 0);
    }
    if (func_021178a8(arg0 + 0xB8) != 0) {
        ((Obj *) data_0215be48)->unk_48c4 = 4;
        func_02112744(2, &data_021478c0, 0);
    }
    if (func_021178a8(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_0215be48)->unk_48c4 = 5;
    func_02112744(2, &data_021478b8, 0);
}
