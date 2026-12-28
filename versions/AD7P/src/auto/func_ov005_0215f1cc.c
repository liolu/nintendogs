/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11a];
    u16 unk_11a;
    s16 unk_11c;
    s16 unk_11e;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Obj;

s32 func_020356ec();                                /* extern */
M2C_UNK func_0203e978(void *, s32);                 /* extern */

void func_ov005_0215f1cc(Unk1 *arg0) {
    s32 temp_r0;

    temp_r0 = func_020356ec();
    if (!(((Obj *) data_02159b2c)->unk_84 & 1)) {
        arg0->unk_11a = (u16) (arg0->unk_11a + 1);
    } else {
        arg0->unk_11a = 0U;
    }
    arg0->unk_11c = 1;
    arg0->unk_11e = 0;
    if (temp_r0 == 0) {
        return;
    }
    func_0203e978(arg0, 0x451);
}
