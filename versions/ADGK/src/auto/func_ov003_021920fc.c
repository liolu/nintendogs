/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;

s32 func_0203074c(void *);                          /* extern */
M2C_UNK func_020399d8(void *, s32);                 /* extern */

void func_ov003_021920fc(Obj *arg0) {
    if (arg0->unk_fa == 0x20) {
        arg0->unk_fa = 0;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x436);
}
