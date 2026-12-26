/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d80];
    s32 unk_1d80;
} Obj;

M2C_UNK func_020f0af4(M2C_UNK);

extern void *data_02159e70;

void func_020ef8c8(s32 arg0) {
    if (func_020f0af4(arg0 + 0x18) != 0) {
        ((Obj *) data_02159e70)->unk_1d80 = 3;
    }
    if (func_020f0af4(arg0 + 0x54) != 0) {
        ((Obj *) data_02159e70)->unk_1d80 = 2;
    }
    if (func_020f0af4(arg0 + 0x90) != 0) {
        ((Obj *) data_02159e70)->unk_1d80 = 1;
    }
    func_020f0af4(arg0 + 0xCC);
    func_020f0af4(arg0 + 0x108);
    func_020f0af4(arg0 + 0x144);
    if (func_020f0af4(arg0 + 0x180) != 0) {
        ((Obj *) data_02159e70)->unk_1d80 = 4;
    }
    if (func_020f0af4(arg0 + 0x1BC) != 0) {
        ((Obj *) data_02159e70)->unk_1d80 = 5;
    }
    if (func_020f0af4(arg0 + 0x1F8) != 0) {
        ((Obj *) data_02159e70)->unk_1d80 = 6;
    }
}
