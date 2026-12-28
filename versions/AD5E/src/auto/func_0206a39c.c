/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
} Obj;

void func_0206a39c(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        arg0->unk_00 = (s16) (arg1 | 0xC0);
        arg0->unk_04 = (s16) (0 - arg2);
        return;
    }
    arg0->unk_00 = (s16) (arg1 | 0x80);
    arg0->unk_04 = (s16) arg2;
}
