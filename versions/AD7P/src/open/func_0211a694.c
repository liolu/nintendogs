#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_0211376c();
void func_021137a0();
void func_021135ac();
void func_02113550();
void func_020fc380();
void func_0211a694(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_0215bd78 + 0x11140);
    func_0211376c(0, 0);
    func_021137a0(0, p[1]);
    func_021135ac(0, p[2]);
    func_02113550(0, p[3]);
    q = (s32 *) ((u8 *) data_0215bd78 + 0x53f8);
    func_020fc380((u8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
    func_020fc380((u8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
    func_020fc380((u8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
    func_020fc380((u8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
