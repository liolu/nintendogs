/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02027ee0(void *, s32, s32);
void func_0203e908(void *, s32);

void func_ov005_0215d608(Obj *arg0) {
    func_02027ee0(arg0, 5, -0x32);
    if (arg0->unk_fc > 0x50) {
        func_0203e908(arg0, 0x43D);
    }
}
