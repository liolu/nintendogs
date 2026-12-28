/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_020385e4(void *);
void func_0203e908(void *, s32);
void func_02029504(void *);
s32 func_02022e14(void *, s32);

s32 func_ov003_0218e43c(Obj *arg0) {
    s32 r;

    r = func_020385e4(arg0);
    switch (r) {
        case 0:
            func_0203e908(arg0, 0x30F);
            break;
        case 1:
            func_0203e908(arg0, 0x311);
            break;
        case 2:
            func_0203e908(arg0, 0x312);
            break;
        case 3:
            func_0203e908(arg0, 0x313);
            break;
        default:
            break;
    }
    if (arg0->unk_f0 == 1) {
        func_02029504(arg0);
    } else if (func_02022e14(arg0, 1) != 0) {
        func_02029504(arg0);
    }
    return 1;
}
