/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02027ed0(void *, s32, s32);
void func_0203e5e8(void *, s32);

void func_ov005_0215b6c8(Obj *arg0) {
    func_02027ed0(arg0, 5, -0x32);
    if (arg0->unk_fc > 0x50) {
        func_0203e5e8(arg0, 0x43D);
    }
}
