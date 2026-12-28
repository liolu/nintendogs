/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    s16 unk_12e;
} Obj;

void func_ov003_0218e0e0(void *, s32, s32, s32, s32);

void func_ov003_0218df88(Obj *arg0) {
    func_ov003_0218e0e0(arg0, 6, 6, 1, 0x2F);
    arg0->unk_12e = 0x2000;
}
