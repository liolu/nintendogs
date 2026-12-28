#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_02112f60();
void func_02112f94();
void func_02112da0();
void func_02112d44();
void func_020fc0e0();
void func_02119e88(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_0215bca8 + 0x1113c);
    func_02112f60(0, 0);
    func_02112f94(0, p[1]);
    func_02112da0(0, p[2]);
    func_02112d44(0, p[3]);
    q = (s32 *) ((u8 *) data_0215bca8 + 0x53f4);
    func_020fc0e0((u8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
    func_020fc0e0((u8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
    func_020fc0e0((u8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
    func_020fc0e0((u8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
