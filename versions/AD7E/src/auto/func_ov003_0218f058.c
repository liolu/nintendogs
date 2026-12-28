/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;

s32 func_020356ec(void *);                          /* extern */
M2C_UNK func_0203e978(void *, s32);                 /* extern */

void func_ov003_0218f058(Obj *arg0) {
    if (arg0->unk_fa == 0x20) {
        arg0->unk_fa = 0;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x436);
}
