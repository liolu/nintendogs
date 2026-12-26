/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

s32 func_0203535c();                                /* extern */
M2C_UNK func_0203e5e8(void *, s32);                 /* extern */
extern void *data_0215a064;

void func_ov005_0215d34c(Unk1 *arg0) {
    s32 temp_r0;

    temp_r0 = func_0203535c();
    if (!(((Obj *) data_0215a064)->unk_84 & 1)) {
        arg0->unk_11a = (u16) (arg0->unk_11a + 1);
    } else {
        arg0->unk_11a = 0U;
    }
    arg0->unk_11c = 1;
    arg0->unk_11e = 0;
    if (temp_r0 == 0) {
        return;
    }
    func_0203e5e8(arg0, 0x451);
}
