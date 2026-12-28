/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023654(void *arg0, s32 a1, s32 a2);
void func_ov003_02186b90(void *arg0, s32 a1, s32 a2);

void func_ov003_02186a70(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_02023654(arg0, 0xf, 1);
    }
    func_ov003_02186b90(arg0, 7, 0);
}
