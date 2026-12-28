/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023644(void *, s32, s32);
void func_ov003_021851c8(void *, s32, s32);

void func_ov003_02184ac0(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_02023644(arg0, 0xa, 2);
    }
    func_ov003_021851c8(arg0, 0, 1);
}
