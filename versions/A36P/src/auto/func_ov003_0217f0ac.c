/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_ov003_0217fe80(void *, s16, s32);
s32 func_02035770(void *, s32);
void func_0203e908(void *, s16);

void func_ov003_0217f0ac(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);

    if (func_ov003_0217fe80(arg0, (s16) (p->unk_484 + 5), 0) != 0) {
        return;
    }
    if (func_02035770(arg0, 0x22) == 0) {
        return;
    }
    func_0203e908(arg0, (s16) (p->unk_484 + 0x211));
}
