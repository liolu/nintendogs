/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

s32 func_020356ec(void *);
void func_02039888(void *);
void func_ov003_0217b35c(void *, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217a3cc(Obj *arg0) {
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
    r = func_020356ec(arg0);
    func_ov003_0217b35c(arg0, 5, 0x19, 1, 1, r, v, v);
    func_02039888(arg0);
}
