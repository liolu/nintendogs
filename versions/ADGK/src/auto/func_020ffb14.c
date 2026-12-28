/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c8];
    s32 unk_48c4;
} Obj;

M2C_UNK func_02114c98(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_02119df4(s32);                             /* extern */

void func_020ffb14(s32 arg0) {
    if (func_02119df4(arg0 + 4) != 0) {
        ((Obj *) data_0215ec98)->unk_48c4 = 1;
        func_02114c98(2, &data_02149b18, 0);
    }
    if (func_02119df4(arg0 + 0x40) != 0) {
        ((Obj *) data_0215ec98)->unk_48c4 = 2;
        func_02114c98(2, &data_02149b20, 0);
    }
    if (func_02119df4(arg0 + 0x7C) != 0) {
        ((Obj *) data_0215ec98)->unk_48c4 = 3;
        func_02114c98(2, &data_02149b24, 0);
    }
    if (func_02119df4(arg0 + 0xB8) != 0) {
        ((Obj *) data_0215ec98)->unk_48c4 = 4;
        func_02114c98(2, &data_02149b1c, 0);
    }
    if (func_02119df4(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_0215ec98)->unk_48c4 = 5;
    func_02114c98(2, &data_02149b14, 0);
}
