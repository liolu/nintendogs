/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

void func_020313bc(void *, s32);
void func_020399d8(void *, s32);
s32 func_0203d658(s32);
s32 func_0203d6b0(s32);

void func_ov003_021919b4(Obj *arg0) {
    s32 r;
    s32 r4;
    s32 r5;

    r = func_0203d658(arg0->unk_88);
    if (r == 0) {
        func_020399d8(arg0, 0x43A);
        return;
    }
    r5 = r - 1;
    r4 = 0;
    do {
        if (func_0203d6b0(r4) == r5) {
            break;
        }
        r4 = (s8) (r4 + 1);
    } while (r4 < 3);
    func_020313bc(arg0, (s16) r4);
    func_020399d8(arg0, 0x43B);
}
