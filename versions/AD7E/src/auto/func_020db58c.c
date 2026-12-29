/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c8];
    s32 unk_48c4;
} Obj;

M2C_UNK func_020ef5e8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_020f4764(s32);                             /* extern */

void func_020db58c(s32 arg0) {
    if (func_020f4764(arg0 + 4) != 0) {
        ((Obj *) data_0215b8b4)->unk_48c4 = 1;
        func_020ef5e8(2, &data_02145008, 0);
    }
    if (func_020f4764(arg0 + 0x40) != 0) {
        ((Obj *) data_0215b8b4)->unk_48c4 = 2;
        func_020ef5e8(2, &data_02145010, 0);
    }
    if (func_020f4764(arg0 + 0x7C) != 0) {
        ((Obj *) data_0215b8b4)->unk_48c4 = 3;
        func_020ef5e8(2, &data_02145014, 0);
    }
    if (func_020f4764(arg0 + 0xB8) != 0) {
        ((Obj *) data_0215b8b4)->unk_48c4 = 4;
        func_020ef5e8(2, &data_0214500c, 0);
    }
    if (func_020f4764(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_0215b8b4)->unk_48c4 = 5;
    func_020ef5e8(2, &data_02145004, 0);
}
