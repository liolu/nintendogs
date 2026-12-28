/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d74];
    s32 unk_1d70;
} Obj;

s32 func_02119df4(s32);                             /* extern */
M2C_UNK func_0211a014(s32, M2C_UNK);                /* extern */

void func_02116730(s32 arg0) {
    if (func_02119df4(arg0 + 8) != 0) {
        ((Obj *) data_0215ec98)->unk_1d70 = 0;
    }
    if (func_02119df4(arg0 + 0x44) != 0) {
        ((Obj *) data_0215ec98)->unk_1d70 = 1;
    }
    if (func_02119df4(arg0 + 0x80) != 0) {
        ((Obj *) data_0215ec98)->unk_1d70 = 2;
    }
    func_0211a014(arg0 + 0xBC, 0);
    func_0211a014(arg0 + 0xDC, 0);
    func_0211a014(arg0 + 0xFC, 0);
}
