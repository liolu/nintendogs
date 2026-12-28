/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023654(void *, s32, s32);
void func_ov003_02186a34(void *, s32, s32);

void func_ov003_02186908(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_02023654(arg0, 0xe, 1);
    }
    func_ov003_02186a34(arg0, 6, 0);
}
