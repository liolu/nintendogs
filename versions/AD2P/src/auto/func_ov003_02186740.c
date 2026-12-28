/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023654(void *, s32, s32);
void func_ov003_021869f0(void *, s32, s32);

void func_ov003_02186740(Obj *arg0) {
    if (arg0->unk_fc > 30) {
        func_02023654(arg0, 16, 2);
    }
    func_ov003_021869f0(arg0, 8, 1);
}
