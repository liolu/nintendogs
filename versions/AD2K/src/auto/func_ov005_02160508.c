/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02022fb0(void *, s32, s32);
void func_020399d8(void *, s32);

void func_ov005_02160508(Obj *arg0) {
    func_02022fb0(arg0, 5, -0x32);
    if (arg0->unk_fc > 0x50) {
        func_020399d8(arg0, 0x43D);
    }
}
