/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1ce0];
    s32 unk_1ce0;
    u8 unk_1ce4[0x2bdc];
    s32 unk_48c0;
} Obj;

void func_020d8ab4(M2C_UNK);
M2C_UNK func_020f0af4(M2C_UNK);

extern void *data_02159e70;

void func_020d88d8(s32 arg0) {
    func_020d8ab4(arg0);
    if (func_020f0af4(arg0 + 4) != 0) {
        ((Obj *) data_02159e70)->unk_1ce0 = 3;
        ((Obj *) data_02159e70)->unk_48c0 = 3;
    }
    if (func_020f0af4(arg0 + 0x40) != 0) {
        ((Obj *) data_02159e70)->unk_1ce0 = 4;
        ((Obj *) data_02159e70)->unk_48c0 = 4;
    }
    if (func_020f0af4(arg0 + 0x7C) != 0) {
        ((Obj *) data_02159e70)->unk_1ce0 = 5;
        ((Obj *) data_02159e70)->unk_48c0 = 5;
    }
    if (func_020f0af4(arg0 + 0xB8) != 0) {
        ((Obj *) data_02159e70)->unk_1ce0 = 1;
        ((Obj *) data_02159e70)->unk_48c0 = 1;
    }
    if (func_020f0af4(arg0 + 0xF4) == 0) {
        return;
    }
    ((Obj *) data_02159e70)->unk_1ce0 = 2;
    ((Obj *) data_02159e70)->unk_48c0 = 2;
}
