/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0203e93c(void *, s32, s32);
void func_ov003_02184a78(void *, s32, s32, s32, s32);

void func_ov003_02184a1c(Obj *arg0) {
    s32 f;

    if (arg0->unk_fc == 0x50) {
        func_0203e93c(arg0, 1, 0);
    }
    f = (arg0->unk_fc > 0x64) ? 1 : 0;
    func_ov003_02184a78(arg0, 0, 0x1FF, 0, f);
}
