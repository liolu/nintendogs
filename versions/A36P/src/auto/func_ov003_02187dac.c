/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02022b7c(void *);
void func_ov003_021894ec(void *, s32, s32, s32);

void func_ov003_02187dac(Obj *arg0) {
    s32 r4;

    if (arg0->unk_fc > 0x28) {
        r4 = 1;
    } else {
        r4 = 0;
    }
    func_02022b7c(arg0);
    func_ov003_021894ec(arg0, 6, 0x2F, r4);
}
