/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02023644(void *arg0, s32 a1, s32 a2);
void func_ov003_02182b00(void *arg0, s32 a1, s32 a2);

void func_ov003_021829e0(Obj *arg0) {
    if (arg0->unk_fc > 0x1e) {
        func_02023644(arg0, 0xf, 1);
    }
    func_ov003_02182b00(arg0, 7, 0);
}
