#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_0211cef4();
void func_0211cf28();
void func_0211cd34();
void func_0211ccd8();
void func_021067b4();
void func_02123dbc(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_02159f08 + 0x1113c);
    func_0211cef4(0, 0);
    func_0211cf28(0, p[1]);
    func_0211cd34(0, p[2]);
    func_0211ccd8(0, p[3]);
    q = (s32 *) ((u8 *) data_02159f08 + 0x53f4);
    func_021067b4((u8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
    func_021067b4((u8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
    func_021067b4((u8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
    func_021067b4((u8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
