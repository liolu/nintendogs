/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;

s32 func_0208a85c(void *, s32);                     /* extern */
M2C_UNK func_0208a9ec(void *, s32);                 /* extern */
M2C_UNK func_0208b1b4();                            /* extern */
s32 func_0208b250(s32);                             /* extern */

s32 func_0208b16c(Obj *arg0) {
    func_0208a9ec(arg0, func_0208a85c(arg0, arg0->unk_10));
    if (func_0208b250(arg0->unk_08) != 0) {
        func_0208b1b4();
    }
    if (arg0->unk_14 == 0) {
        return 1;
    }
    return 0;
}
