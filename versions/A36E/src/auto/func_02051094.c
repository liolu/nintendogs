/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_02027884(void *, s32);                     /* extern */
s32 func_0202f97c(void *);                          /* extern */
s32 func_02036178();                                /* extern */
M2C_UNK func_0203e4e8(void *, s32);                 /* extern */
s32 func_02044588();                                /* extern */

s32 func_02051094(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = func_02036178();
    if (!(func_02044588() & 0x10)) {
        return func_0202f97c(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    arg0->unk_484 = func_02027884(arg0, temp_r4);
    func_0203e4e8(arg0, 0x295);
    return 1;
}
