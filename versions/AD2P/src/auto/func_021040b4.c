/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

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

M2C_UNK func_021177c0(M2C_UNK);

void func_021040b4(s32 arg0) {
    if (func_021177c0(arg0 + 0x6C) != 0) {
        ((Obj *) data_0215bca8)->unk_48bc = 1;
        return;
    }
    if (func_021177c0(arg0 + 0xA8) != 0) {
        ((Obj *) data_0215bca8)->unk_48bc = 1;
        return;
    }
    if (func_021177c0(arg0 + 0xE4) != 0) {
        ((Obj *) data_0215bca8)->unk_48bc = 4;
        ((Obj *) data_0215bca8)->unk_1d30 = (s32) ((Obj *) data_0215bca8)->unk_b8;
        return;
    }
    if (func_021177c0(arg0 + 0x120) != 0) {
        ((Obj *) data_0215bca8)->unk_48bc = 4;
        ((Obj *) data_0215bca8)->unk_1d30 = (s32) ((Obj *) data_0215bca8)->unk_b8;
        return;
    }
    if (func_021177c0(arg0 + 0x15C) == 0) {
        return;
    }
    ((Obj *) data_0215bca8)->unk_4858 = 0;
    ((Obj *) data_0215bca8)->unk_48bc = 3;
}
