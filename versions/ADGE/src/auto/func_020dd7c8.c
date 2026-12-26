/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1c74];
    s32 unk_1d30;
    u8 unk_1d34[0x2b24];
    s32 unk_4858;
    u8 unk_485c[0x60];
    s32 unk_48bc;
} Obj;

M2C_UNK func_020f0af4(M2C_UNK);

extern void *data_02159e70;

void func_020dd7c8(s32 arg0) {
    if (func_020f0af4(arg0 + 0x6C) != 0) {
        ((Obj *) data_02159e70)->unk_48bc = 1;
        return;
    }
    if (func_020f0af4(arg0 + 0xA8) != 0) {
        ((Obj *) data_02159e70)->unk_48bc = 1;
        return;
    }
    if (func_020f0af4(arg0 + 0xE4) != 0) {
        ((Obj *) data_02159e70)->unk_48bc = 4;
        ((Obj *) data_02159e70)->unk_1d30 = (s32) ((Obj *) data_02159e70)->unk_b8;
        return;
    }
    if (func_020f0af4(arg0 + 0x120) != 0) {
        ((Obj *) data_02159e70)->unk_48bc = 4;
        ((Obj *) data_02159e70)->unk_1d30 = (s32) ((Obj *) data_02159e70)->unk_b8;
        return;
    }
    if (func_020f0af4(arg0 + 0x15C) == 0) {
        return;
    }
    ((Obj *) data_02159e70)->unk_4858 = 0;
    ((Obj *) data_02159e70)->unk_48bc = 3;
}
