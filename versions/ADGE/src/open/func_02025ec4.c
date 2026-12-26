#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
    s32 unk_244;
    u8 unk_248[0x4];
    s32 unk_24c;
    u8 unk_250[0x798];
    s32 unk_9e8;
} Obj;
void func_02025ec4(Obj *arg0) {
    Unk1 *p;
    s32 v;

    p                             = (Unk1 *) ((s32 *) arg0->unk_9e8);
    v                             = p->unk_0c;
    arg0->unk_240 = (s32) ((((s64) v << 5) + 0x800) >> 12);
    arg0->unk_244 = 0x200;
    arg0->unk_24c = 0x99C;
}
