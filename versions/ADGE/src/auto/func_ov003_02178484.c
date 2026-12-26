/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x1d0];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

s32 func_0203535c(void *);
s32 func_0203547c(void *, s32);
s32 func_02028114(void *);
void func_020394f8(void *);
void func_ov003_021794dc(void *, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02178484(Obj *arg0) {
    s8 kind;
    s32 r5;
    s32 t;
    s32 v;
    s64 p;

    kind = arg0->unk_8b;
    switch (kind) {
        case 4:
        case 5:
            r5 = 0x14;
            break;
        default:
            r5 = 0x13;
            break;
    }
    t = func_0203535c(arg0);
    func_ov003_021794dc(arg0, 7, 0x19, 1, 1, t, r5, r5);
    if (func_0203547c(arg0, 7) != 0) {
        v                              = func_02028114(arg0);
        p                              = (s64) v * -15 + 0x800;
        arg0->unk_25c = (s32) (p >> 12);
        arg0->unk_264 = arg0->unk_25c * -9;
    }
    func_020394f8(arg0);
}
