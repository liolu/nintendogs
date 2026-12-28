/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
} Obj;

void func_0200f16c(void *, s32);
s32 func_0201dee4(void *, s32);
void func_020245d4(void *);
s32 func_020336b4(void *);
void func_020399d8(void *, s32);

void func_ov003_0217eff4(void *arg0) {
    Obj *b;
    s32 r4;
    s32 s;

    b  = (Obj *) ((u8 *) arg0);
    r4 = 0;
    if (b->unk_fc > 0x50) {
        r4 = 1;
        s  = func_020336b4(arg0);
        switch (s) {
            default:
                break;
            case 0:
                func_020399d8(arg0, 0x30F);
                break;
            case 1:
                func_020399d8(arg0, 0x311);
                break;
            case 2:
                func_020399d8(arg0, 0x312);
                break;
            case 3:
                func_020399d8(arg0, 0x313);
                break;
        }
        if (b->unk_f0 == 1) {
            func_020245d4(arg0);
        } else if (func_0201dee4(arg0, 1) != 0) {
            func_020245d4(arg0);
        }
    }
    func_0200f16c(arg0, r4);
}
