/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d74];
    s32 unk_1d70;
} Obj;

s32 func_02117fcc(s32);                             /* extern */
M2C_UNK func_021181ec(s32, M2C_UNK);                /* extern */

void func_021148e8(s32 arg0) {
    if (func_02117fcc(arg0 + 8) != 0) {
        ((Obj *) data_0215bd78)->unk_1d70 = 0;
    }
    if (func_02117fcc(arg0 + 0x44) != 0) {
        ((Obj *) data_0215bd78)->unk_1d70 = 1;
    }
    if (func_02117fcc(arg0 + 0x80) != 0) {
        ((Obj *) data_0215bd78)->unk_1d70 = 2;
    }
    func_021181ec(arg0 + 0xBC, 0);
    func_021181ec(arg0 + 0xDC, 0);
    func_021181ec(arg0 + 0xFC, 0);
}
