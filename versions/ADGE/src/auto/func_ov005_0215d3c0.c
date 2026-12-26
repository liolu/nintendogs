/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x1c];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
} Obj;

void func_0203e5e8(void *, s32);
extern void *data_0215a064;

void func_ov005_0215d3c0(Obj *arg0) {
    s32 flag;

    flag = arg0->unk_fc > 0x3C;
    if ((((Unk1 *) data_0215a064)->unk_84 & 1) == 0) {
        arg0->unk_11a = arg0->unk_11a + 1;
    } else {
        arg0->unk_11a = 0;
    }
    arg0->unk_11c = 1;
    arg0->unk_11e = 0;
    if (flag != 0) {
        func_0203e5e8(arg0, 0x451);
    }
}
