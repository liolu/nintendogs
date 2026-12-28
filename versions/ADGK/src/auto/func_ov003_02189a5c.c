/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0201e724(void *arg0, s32 a1, s32 a2);
void func_ov003_0218a00c(void *arg0, s32 a1, s32 a2);

void func_ov003_02189a5c(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_0201e724(arg0, 0xa, 1);
    }
    func_ov003_0218a00c(arg0, 0, 0);
}
