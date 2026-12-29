#include "m2c.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
void func_02076f14(s32, s32, s32);
void func_02112270(Obj *arg0, s32 arg1) {
    s32 ay;
    s32 ax;
    s32 d;
    s32 v;

    func_02076f14((s32) arg0, arg1, 0);
    ax = arg0->unk_b8;
    if (ax <= 0) {
        ax = -ax;
    }
    ay = arg0->unk_b0;
    if (ay <= 0) {
        ay = -ay;
    }
    d                          = ay + ax;
    v                          = (s32) (((s64) (0x666 + d * 8) * 0xCD + 0x800) >> 12);
    ((s32 *) (s32) arg0)[0x2D] = ((s32 *) (s32) arg0)[0x2D] + v;
    if (((s32 *) (s32) arg0)[0x2D] > 0x666) {
        ((s32 *) (s32) arg0)[0x2D] = 0x666;
    }
}
