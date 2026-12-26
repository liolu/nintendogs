/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2d4];
    s32 unk_2d4;
} Obj;

s32 func_ov003_02185208(void *, s32, s16);
void func_0203e5e8(void *, s16);

void func_ov003_021851a8(Obj *arg0, s32 arg1, s16 arg2) {
    s32 *slot;
    s32 limit;

    if (func_ov003_02185208(arg0, arg1, arg2) != 0) {
        slot  = (s32 *) ((u8 *) (u8 *) arg0 + 0x3F4 + arg2 * 12);
        limit = arg0->unk_2d4;
        if (*slot > limit) {
            *slot = limit;
        }
        return;
    }
    func_0203e5e8(arg0, (s16) (arg1 + 0xEC));
}
