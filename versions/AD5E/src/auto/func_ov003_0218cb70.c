/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

void func_02035fcc(void *, s32);
void func_0203e5e8(void *, s32);
s32 func_02042268(s32);
s32 func_020422c0(s32);

void func_ov003_0218cb70(Obj *arg0) {
    s32 r;
    s32 r4;
    s32 r5;

    r = func_02042268(arg0->unk_88);
    if (r == 0) {
        func_0203e5e8(arg0, 0x43A);
        return;
    }
    r5 = r - 1;
    r4 = 0;
    do {
        if (func_020422c0(r4) == r5) {
            break;
        }
        r4 = (s8) (r4 + 1);
    } while (r4 < 3);
    func_02035fcc(arg0, (s16) r4);
    func_0203e5e8(arg0, 0x43B);
}
