/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0201e724(void *, s32, s32);
void func_ov003_0218a00c(void *, s32, s32);

void func_ov003_021899f8(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_0201e724(arg0, 0xc, 1);
    }
    func_ov003_0218a00c(arg0, 4, 0);
}
