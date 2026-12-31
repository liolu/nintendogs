/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
void func_020d9754(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020f0f58(Obj *arg0) {
    s32 *p;
    s32 *q;

    p = (s32 *) ((u8 *) data_02154940 + 0xff60);
    func_020ef69c(0, 0);
    func_020ef6c8(0, p[1]);
    func_020ef4f8(0, p[2]);
    func_020ef4a4(0, p[3]);
    q = (s32 *) ((u8 *) data_02154940 + 0x4218);
    func_020d9754((u8 *) arg0 + 8, 0, 4, 0xF, 2, q[1], 0, 0xC);
    func_020d9754((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xC);
    arg0->unk_00 = 0;
    arg0->unk_04 = 1;
}
