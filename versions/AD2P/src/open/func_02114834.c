#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
void func_020fc0e0(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02114834(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_0215bca8 + 0x1113c);
    func_02112f60(0, 0);
    func_02112f94(0, p[1]);
    func_02112da0(0, p[2]);
    func_02112d44(0, p[3]);
    q = (s32 *) ((u8 *) data_0215bca8 + 0x53f4);
    func_020fc0e0((u8 *) arg0 + 8, 0, 4, 0xf, 2, q[1], 0, 0xc);
    func_020fc0e0((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xc);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
