/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s32 unk_1d70;
} Obj;

s32 func_02107d0c(s32);                             /* extern */
M2C_UNK func_02107f2c(s32, M2C_UNK);                /* extern */

void func_02104688(s32 arg0) {
    if (func_02107d0c(arg0 + 8) != 0) {
        ((Obj *) data_02159eb4)->unk_1d70 = 0;
    }
    if (func_02107d0c(arg0 + 0x44) != 0) {
        ((Obj *) data_02159eb4)->unk_1d70 = 1;
    }
    if (func_02107d0c(arg0 + 0x80) != 0) {
        ((Obj *) data_02159eb4)->unk_1d70 = 2;
    }
    func_02107f2c(arg0 + 0xBC, 0);
    func_02107f2c(arg0 + 0xDC, 0);
    func_02107f2c(arg0 + 0xFC, 0);
}
