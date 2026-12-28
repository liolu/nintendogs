/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;

s32 func_02081f2c(void *, s32);                     /* extern */
M2C_UNK func_020820a8(void *, s32);                 /* extern */
M2C_UNK func_020832e4();                            /* extern */
s32 func_02083388(s32);                             /* extern */

s32 func_0208329c(Obj *arg0) {
    func_020820a8(arg0, func_02081f2c(arg0, arg0->unk_10));
    if (func_02083388(arg0->unk_08) != 0) {
        func_020832e4();
    }
    if (arg0->unk_14 == 0) {
        return 1;
    }
    return 0;
}
