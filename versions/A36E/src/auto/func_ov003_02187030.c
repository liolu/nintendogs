/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;

void func_ov003_0218714c(void *, s32, s32, s32, s32);

void func_ov003_02187030(Obj *arg0) {
    func_ov003_0218714c(arg0, 5, 5, 1, 0x57);
    arg0->unk_12e = (u16) 0xE000;
}
