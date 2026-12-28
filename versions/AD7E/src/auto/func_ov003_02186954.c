/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_020236c4(void *, s32, s32);
void func_ov003_02186f68(void *, s32, s32);

void func_ov003_02186954(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_020236c4(arg0, 0xc, 1);
    }
    func_ov003_02186f68(arg0, 4, 0);
}
