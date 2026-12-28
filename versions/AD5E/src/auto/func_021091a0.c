/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

M2C_UNK func_0211c5a8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_021216f4(s32);                             /* extern */

void func_021091a0(s32 arg0) {
    if (func_021216f4(arg0 + 4) != 0) {
        ((Obj *) data_02159f08)->unk_48c4 = 1;
        func_0211c5a8(2, &data_02147504, 0);
    }
    if (func_021216f4(arg0 + 0x40) != 0) {
        ((Obj *) data_02159f08)->unk_48c4 = 2;
        func_0211c5a8(2, &data_0214750c, 0);
    }
    if (func_021216f4(arg0 + 0x7C) != 0) {
        ((Obj *) data_02159f08)->unk_48c4 = 3;
        func_0211c5a8(2, &data_02147510, 0);
    }
    if (func_021216f4(arg0 + 0xB8) != 0) {
        ((Obj *) data_02159f08)->unk_48c4 = 4;
        func_0211c5a8(2, &data_02147508, 0);
    }
    if (func_021216f4(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_02159f08)->unk_48c4 = 5;
    func_0211c5a8(2, &data_02147500, 0);
}
