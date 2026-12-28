/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_02022964(void *, s32);                     /* extern */
s32 func_0202ae4c(void *);                          /* extern */
s32 func_02031648();                                /* extern */
M2C_UNK func_020399d8(void *, s32);                 /* extern */
s32 func_0203fa8c();                                /* extern */

s32 func_0204c598(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = func_02031648();
    if (!(func_0203fa8c() & 0x10)) {
        return func_0202ae4c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    arg0->unk_484 = func_02022964(arg0, temp_r4);
    func_020399d8(arg0, 0x295);
    return 1;
}
