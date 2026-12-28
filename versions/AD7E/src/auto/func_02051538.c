/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_02027904(void *, s32);                     /* extern */
s32 func_0202fdec(void *);                          /* extern */
s32 func_020365e8();                                /* extern */
M2C_UNK func_0203e978(void *, s32);                 /* extern */
s32 func_02044a2c();                                /* extern */

s32 func_02051538(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = func_020365e8();
    if (!(func_02044a2c() & 0x10)) {
        return func_0202fdec(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    arg0->unk_484 = func_02027904(arg0, temp_r4);
    func_0203e978(arg0, 0x295);
    return 1;
}
