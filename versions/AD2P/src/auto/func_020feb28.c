/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_021177c0(s32);                             /* extern */

void func_020feb28(s32 arg0) {
    if (func_021177c0(arg0 + 4) != 0) {
        ((Obj *) data_0215bca8)->unk_48c4 = 1;
        func_02112614(2, &data_021477e8, 0);
    }
    if (func_021177c0(arg0 + 0x40) != 0) {
        ((Obj *) data_0215bca8)->unk_48c4 = 2;
        func_02112614(2, &data_021477f0, 0);
    }
    if (func_021177c0(arg0 + 0x7C) != 0) {
        ((Obj *) data_0215bca8)->unk_48c4 = 3;
        func_02112614(2, &data_021477f4, 0);
    }
    if (func_021177c0(arg0 + 0xB8) != 0) {
        ((Obj *) data_0215bca8)->unk_48c4 = 4;
        func_02112614(2, &data_021477ec, 0);
    }
    if (func_021177c0(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_0215bca8)->unk_48c4 = 5;
    func_02112614(2, &data_021477e4, 0);
}
