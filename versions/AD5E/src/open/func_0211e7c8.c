#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
void func_021067b4(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0211e7c8(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_02159f08 + 0x1113c);
    func_0211cef4(0, 0);
    func_0211cf28(0, p[1]);
    func_0211cd34(0, p[2]);
    func_0211ccd8(0, p[3]);
    q = (s32 *) ((u8 *) data_02159f08 + 0x53f4);
    func_021067b4((u8 *) arg0 + 8, 0, 4, 0xf, 2, q[1], 0, 0xc);
    func_021067b4((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xc);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
