/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xee];
    s16 unk_ee;
    u8 unk_f0[0x2e];
    u16 unk_11e;
} Obj;

void func_0203e8cc(void *, s32, s32);
void func_ov003_0218a22c(void *, s32, s32);

void func_ov003_0218a018(Obj *arg0) {
    func_ov003_0218a22c(arg0, 8, 0x7F);
    if (arg0->unk_11e > 0x1E) {
        func_0203e8cc(arg0, 0, 0x18E);
        return;
    }
    if (arg0->unk_ee != 0x10F) {
        return;
    }
    func_0203e8cc(arg0, 0, 0x190);
}
