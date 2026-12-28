/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;

s32 func_020870b8(void *, s32);                     /* extern */
M2C_UNK func_02087248(void *, s32);                 /* extern */
M2C_UNK func_02087a2c();                            /* extern */
s32 func_02087ad0(s32);                             /* extern */

s32 func_020879e4(Obj *arg0) {
    func_02087248(arg0, func_020870b8(arg0, arg0->unk_10));
    if (func_02087ad0(arg0->unk_08) != 0) {
        func_02087a2c();
    }
    if (arg0->unk_14 == 0) {
        return 1;
    }
    return 0;
}
