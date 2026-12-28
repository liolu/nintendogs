/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;

void func_ov003_0218b1dc(void *, s32, s32, s32, s32);

void func_ov003_0218b0c0(Obj *arg0) {
    func_ov003_0218b1dc(arg0, 5, 5, 1, 0x57);
    arg0->unk_12e = (u16) 0xE000;
}
