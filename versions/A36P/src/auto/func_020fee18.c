/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1ce0];
    s32 unk_1ce0;
    u8 unk_1ce4[0x2bdc];
    s32 unk_48c0;
} Obj;

void func_020feff4(M2C_UNK);
M2C_UNK func_021178a8(M2C_UNK);

void func_020fee18(s32 arg0) {
    func_020feff4(arg0);
    if (func_021178a8(arg0 + 4) != 0) {
        ((Obj *) data_0215be48)->unk_1ce0 = 3;
        ((Obj *) data_0215be48)->unk_48c0 = 3;
    }
    if (func_021178a8(arg0 + 0x40) != 0) {
        ((Obj *) data_0215be48)->unk_1ce0 = 4;
        ((Obj *) data_0215be48)->unk_48c0 = 4;
    }
    if (func_021178a8(arg0 + 0x7C) != 0) {
        ((Obj *) data_0215be48)->unk_1ce0 = 5;
        ((Obj *) data_0215be48)->unk_48c0 = 5;
    }
    if (func_021178a8(arg0 + 0xB8) != 0) {
        ((Obj *) data_0215be48)->unk_1ce0 = 1;
        ((Obj *) data_0215be48)->unk_48c0 = 1;
    }
    if (func_021178a8(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_0215be48)->unk_1ce0 = 2;
    ((Obj *) data_0215be48)->unk_48c0 = 2;
}
