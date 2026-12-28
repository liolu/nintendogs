/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023644(void *, s32, s32);
void func_ov003_021851a8(void *, s32, s32);

void func_ov003_02184a3c(Obj *arg0) {
    if (arg0->unk_fc > 30) {
        func_02023644(arg0, 12, 2);
    }
    func_ov003_021851a8(arg0, 4, 1);
}
