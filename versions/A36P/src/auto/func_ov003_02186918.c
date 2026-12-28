/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023654(void *, s32, s32);
void func_ov003_02186b90(void *, s32, s32);

void func_ov003_02186918(Obj *arg0) {
    if (arg0->unk_fc > 30) {
        func_02023654(arg0, 15, 2);
    }
    func_ov003_02186b90(arg0, 7, 1);
}
