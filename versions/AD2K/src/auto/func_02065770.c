/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
} Obj;

void func_02065770(Obj *arg0, s32 arg1) {
    u16 temp_r3;

    temp_r3 = arg0->unk_00;
    if (arg1 < 0) {
        if ((temp_r3 & 0xC0) == 0x80) {
            arg0->unk_00 = (u16) ((temp_r3 & ~0xC0) | 0xC0);
        }
        arg0->unk_04 = (s16) (0 - arg1);
        return;
    }
    if ((temp_r3 & 0xC0) == 0xC0) {
        arg0->unk_00 = (u16) ((temp_r3 & ~0xC0) | 0x80);
    }
    arg0->unk_04 = (s16) arg1;
}
