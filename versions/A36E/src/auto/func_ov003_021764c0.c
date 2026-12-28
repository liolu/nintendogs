/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

s32 func_0203527c(void *);
void func_020393f8(void *);
void func_ov003_021773e4(void *, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_021764c0(Obj *arg0) {
    s8 t;
    s32 v;
    s32 r;

    t = arg0->unk_8b;
    switch (t) {
        case 4:
        case 5:
            v = 0x14;
            break;
        default:
            v = 0x13;
            break;
    }
    r = func_0203527c(arg0);
    func_ov003_021773e4(arg0, 5, 0x19, 1, 1, r, v, v);
    func_020393f8(arg0);
}
