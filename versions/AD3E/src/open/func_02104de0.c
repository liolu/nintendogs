#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
void func_020ecdcc(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02104de0(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_02159eb4 + 0x1113c);
    func_0210350c(0, 0);
    func_02103540(0, p[1]);
    func_0210334c(0, p[2]);
    func_021032f0(0, p[3]);
    q = (s32 *) ((u8 *) data_02159eb4 + 0x53f4);
    func_020ecdcc((u8 *) arg0 + 8, 0, 4, 0xf, 2, q[1], 0, 0xc);
    func_020ecdcc((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xc);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
