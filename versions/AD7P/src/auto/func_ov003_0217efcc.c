/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_ov003_0217fda0(void *, s16, s32);
s32 func_020357e0(void *, s32);
void func_0203e978(void *, s16);

void func_ov003_0217efcc(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);

    if (func_ov003_0217fda0(arg0, (s16) (p->unk_484 + 5), 0) != 0) {
        return;
    }
    if (func_020357e0(arg0, 0x22) == 0) {
        return;
    }
    func_0203e978(arg0, (s16) (p->unk_484 + 0x211));
}
