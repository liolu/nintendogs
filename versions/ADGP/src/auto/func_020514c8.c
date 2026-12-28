/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_02027894(void *, s32);                     /* extern */
s32 func_0202fd7c(void *);                          /* extern */
s32 func_02036578();                                /* extern */
M2C_UNK func_0203e908(void *, s32);                 /* extern */
s32 func_020449bc();                                /* extern */

s32 func_020514c8(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = func_02036578();
    if (!(func_020449bc() & 0x10)) {
        return func_0202fd7c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    arg0->unk_484 = func_02027894(arg0, temp_r4);
    func_0203e908(arg0, 0x295);
    return 1;
}
