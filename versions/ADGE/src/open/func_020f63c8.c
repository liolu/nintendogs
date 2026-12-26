#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x8c];
    s32 unk_b4;
    u8 unk_b8[0x15c];
    void *unk_214;
} Obj;
void func_020f63c8(Obj *arg0, void *arg1) {
    s32 x;
    s32 v;
    Unk1 *p;

    p = (Unk1 *) (arg0->unk_214);
    func_02068270((u8 *) arg0 + 0xBC, arg1, (u8 *) arg0 + 0xBC);
    x = arg0->unk_b4;
    if (x >= 0) {
        return;
    }
    v                            = -(s32) (((s64) x * 0x1004 + 0x800) >> 12);
    arg0->unk_b4 = v;
    if (p->unk_14 != 0) {
        return;
    }
    x = arg0->unk_b4;
    func_0208b948((u8 *) arg0 + 0x190, 0, (s32) (((s64) x * arg0->unk_24 + 0x800) >> 12));
}
