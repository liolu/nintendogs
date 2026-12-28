#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_021155b4();
void func_021155e8();
void func_021153f4();
void func_02115398();
void func_020fd13c();
void func_0211c4ac(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_0215ec98 + 0x11148);
    func_021155b4(0, 0);
    func_021155e8(0, p[1]);
    func_021153f4(0, p[2]);
    func_02115398(0, p[3]);
    q = (s32 *) ((u8 *) data_0215ec98 + 0x5400);
    func_020fd13c((u8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
    func_020fd13c((u8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
    func_020fd13c((u8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
    func_020fd13c((u8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
