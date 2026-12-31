/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb04];
    s32 unk_0b04;
    u8 pad_b08[0x11d8];
    s32 unk_1ce0;
    u8 pad_1ce4[0x1a00];
    s32 unk_36e4;
    u8 pad_36e8[0x11d8];
    s32 unk_48c0;
} Obj;

void func_020dc46c(M2C_UNK);
M2C_UNK func_020f3e00(M2C_UNK);

void func_020dc2a4(s32 arg0) {
    func_020dc46c(arg0);
    if (func_020f3e00(arg0 + 4) != 0) {
        ((Obj *) data_02154940)->unk_0b04 = 3;
        ((Obj *) data_02154940)->unk_36e4 = 3;
    }
    if (func_020f3e00(arg0 + 0x40) != 0) {
        ((Obj *) data_02154940)->unk_0b04 = 4;
        ((Obj *) data_02154940)->unk_36e4 = 4;
    }
    if (func_020f3e00(arg0 + 0x7C) != 0) {
        ((Obj *) data_02154940)->unk_0b04 = 5;
        ((Obj *) data_02154940)->unk_36e4 = 5;
    }
    if (func_020f3e00(arg0 + 0xB8) != 0) {
        ((Obj *) data_02154940)->unk_0b04 = 1;
        ((Obj *) data_02154940)->unk_36e4 = 1;
    }
    if (func_020f3e00(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_02154940)->unk_0b04 = 2;
    ((Obj *) data_02154940)->unk_36e4 = 2;
}
