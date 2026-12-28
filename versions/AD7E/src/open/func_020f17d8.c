#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
void func_020d8ba4(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020f17d8(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_0215b8b4 + 0x11140);
    func_020eff04(0, 0);
    func_020eff38(0, p[1]);
    func_020efd44(0, p[2]);
    func_020efce8(0, p[3]);
    q = (s32 *) ((u8 *) data_0215b8b4 + 0x53f8);
    func_020d8ba4((u8 *) arg0 + 8, 0, 4, 0xf, 2, q[1], 0, 0xc);
    func_020d8ba4((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xc);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
