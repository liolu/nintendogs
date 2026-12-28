/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
} Obj;

void func_0201409c(void *, s32);
s32 func_02022e14(void *, s32);
void func_02029504(void *);
s32 func_020385e4(void *);
void func_0203e908(void *, s32);

void func_ov003_0217c0f0(void *arg0) {
    Obj *b;
    s32 r4;
    s32 s;

    b  = (Obj *) ((u8 *) arg0);
    r4 = 0;
    if (b->unk_fc > 0x50) {
        r4 = 1;
        s  = func_020385e4(arg0);
        switch (s) {
            default:
                break;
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
        }
        if (b->unk_f0 == 1) {
            func_02029504(arg0);
        } else if (func_02022e14(arg0, 1) != 0) {
            func_02029504(arg0);
        }
    }
    func_0201409c(arg0, r4);
}
