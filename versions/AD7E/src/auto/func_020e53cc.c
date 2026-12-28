/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x1c68];
    s32 unk_1d14;
} Obj;

M2C_UNK func_020da86c(M2C_UNK);                     /* extern */
M2C_UNK func_020e72c0(M2C_UNK);                     /* extern */

void func_020e53cc(void) {
    if (((Obj *) data_0215b8b4)->unk_a8 != 7) {
        return;
    }
    func_020da86c(2);
    ((Obj *) data_0215b8b4)->unk_1d14 = 0x11;
    func_020e72c0(3);
}
