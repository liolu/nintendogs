/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_1c;
} Obj;

M2C_UNK func_020681dc(M2C_UNK, s32, M2C_UNK);       /* extern */

s32 func_020835a4(Obj *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_020681dc(arg1, arg0->unk_1c + arg2, arg3);
    return 0;
}
