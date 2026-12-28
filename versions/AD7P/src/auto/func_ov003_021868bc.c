/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_020236c4(void *, s32, s32);
void func_ov003_02187028(void *, s32, s32);

void func_ov003_021868bc(Obj *arg0) {
    if (arg0->unk_fc > 30) {
        func_020236c4(arg0, 12, 2);
    }
    func_ov003_02187028(arg0, 4, 1);
}
