#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_0211376c(s32, s32);
void func_021137a0(s32, s32);
void func_021135ac(s32, s32);
void func_02113550(s32, s32);
void func_020fc380(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02115040(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_0215bd78 + 0x11140);
    func_0211376c(0, 0);
    func_021137a0(0, p[1]);
    func_021135ac(0, p[2]);
    func_02113550(0, p[3]);
    q = (s32 *) ((u8 *) data_0215bd78 + 0x53f8);
    func_020fc380((u8 *) arg0 + 8, 0, 4, 0xf, 2, q[1], 0, 0xc);
    func_020fc380((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xc);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
