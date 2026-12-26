/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xee];
    s16 unk_ee;
    u8 unk_f0[0x2e];
    u16 unk_11e;
} Obj;

void func_0203e5ac(void *, s32, s32);
void func_ov003_0218846c(void *, s32, s32);

void func_ov003_021883a8(Obj *arg0) {
    func_ov003_0218846c(arg0, 5, 0x57);
    if (arg0->unk_11e > 0x28) {
        func_0203e5ac(arg0, 0, 0x72);
        return;
    }
    if (arg0->unk_ee != 0x10C) {
        return;
    }
    func_0203e5ac(arg0, 0, 0x74);
}
