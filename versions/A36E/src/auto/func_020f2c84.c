/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xba4];
    s32 unk_1ba4;
    u8 pad_1ba8[0x1d8];
    s32 unk_1d80;
} Obj;

M2C_UNK func_020f3e00(M2C_UNK);

void func_020f2c84(s32 arg0) {
    if (func_020f3e00(arg0 + 0x18) != 0) {
        ((Obj *) data_02154940)->unk_1ba4 = 3;
    }
    if (func_020f3e00(arg0 + 0x54) != 0) {
        ((Obj *) data_02154940)->unk_1ba4 = 2;
    }
    if (func_020f3e00(arg0 + 0x90) != 0) {
        ((Obj *) data_02154940)->unk_1ba4 = 1;
    }
    func_020f3e00(arg0 + 0xCC);
    func_020f3e00(arg0 + 0x108);
    func_020f3e00(arg0 + 0x144);
    if (func_020f3e00(arg0 + 0x180) != 0) {
        ((Obj *) data_02154940)->unk_1ba4 = 4;
    }
    if (func_020f3e00(arg0 + 0x1BC) != 0) {
        ((Obj *) data_02154940)->unk_1ba4 = 5;
    }
    if (func_020f3e00(arg0 + 0x1F8) != 0) {
        ((Obj *) data_02154940)->unk_1ba4 = 6;
    }
}
