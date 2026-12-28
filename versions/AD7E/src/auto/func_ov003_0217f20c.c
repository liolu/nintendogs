/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_020356ec();                                /* extern */
M2C_UNK func_0203e978(void *, s32);                 /* extern */
s32 func_ov003_0217fce0(void *, s16, M2C_UNK);      /* extern */

void func_ov003_0217f20c(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = func_020356ec();
    if (func_ov003_0217fce0(arg0, (s16) (arg0->unk_484 + 7), 0) != 0) {
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    if (arg0->unk_484 == 0) {
        func_0203e978(arg0, 0x20D);
        return;
    }
    func_0203e978(arg0, 0x20E);
}
