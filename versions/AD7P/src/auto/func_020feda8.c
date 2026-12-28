/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c8];
    s32 unk_48c4;
} Obj;

M2C_UNK func_02112e50(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_02117fcc(s32);                             /* extern */

void func_020feda8(s32 arg0) {
    if (func_02117fcc(arg0 + 4) != 0) {
        ((Obj *) data_0215bd78)->unk_48c4 = 1;
        func_02112e50(2, &data_0214807c, 0);
    }
    if (func_02117fcc(arg0 + 0x40) != 0) {
        ((Obj *) data_0215bd78)->unk_48c4 = 2;
        func_02112e50(2, &data_02148084, 0);
    }
    if (func_02117fcc(arg0 + 0x7C) != 0) {
        ((Obj *) data_0215bd78)->unk_48c4 = 3;
        func_02112e50(2, &data_02148088, 0);
    }
    if (func_02117fcc(arg0 + 0xB8) != 0) {
        ((Obj *) data_0215bd78)->unk_48c4 = 4;
        func_02112e50(2, &data_02148080, 0);
    }
    if (func_02117fcc(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_0215bd78)->unk_48c4 = 5;
    func_02112e50(2, &data_02148078, 0);
}
