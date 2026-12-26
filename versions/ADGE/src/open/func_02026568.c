#include "m2c.h"

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
    s32 unk_244;
    u8 unk_248[0x4];
    s32 unk_24c;
    u8 unk_250[0x798];
    void *unk_9e8;
} Obj;
void func_02026568(Obj *arg0) {
    s32 x;
    s32 v;

    x                             = M2C_FIELD(arg0->unk_9e8, s32 *, 0xC);
    v                             = (s32) (((s64) x * -0x4A + 0x800) >> 12);
    arg0->unk_240 = v;
    arg0->unk_244 = 0x1C0;
    arg0->unk_24c = 0xE6A;
}
