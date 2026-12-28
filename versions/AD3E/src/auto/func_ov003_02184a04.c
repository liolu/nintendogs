/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023644(void *arg0, s32 a1, s32 a2);
void func_ov003_02184c74(void *arg0, s32 a1, s32 a2);

void func_ov003_02184a04(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_02023644(arg0, 0xd, 1);
    }
    func_ov003_02184c74(arg0, 5, 1);
}
