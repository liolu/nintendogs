/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020d9600(void *arg0, s32 arg1);
void func_020e8408(s32, s32, s32, s32);
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
void func_020d9754(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020f0e04(Obj *arg0) {
    s32 flag;
    s32 *p;
    s32 *q;

    flag = ((*(volatile u16 *) 0x4000304 & 0x8000) >> 15) == 0;
    if (flag == 0) {
        q = (s32 *) ((u8 *) data_02154940 + 0x4218);
        if (q[0xA] != 0) {
            func_020d9600((u8 *) arg0 + 8, q[1]);
            func_020d9600((u8 *) arg0 + 0x30, q[2]);
        }
        func_020e8408(0, 1, 2, 0xFFFF);
        if (arg0->unk_04 == 1) {
            p = (s32 *) ((u8 *) data_02154940 + 0xff60);
            func_020ef69c(0, 0);
            func_020ef6c8(0, p[1]);
            func_020ef4f8(0, p[2]);
            func_020ef4a4(0, p[3]);
            q = (s32 *) ((u8 *) data_02154940 + 0x4218);
            func_020d9754((u8 *) arg0 + 8, 0, 4, 0xF, 2, q[1], 0, 0xC);
            func_020d9754((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xC);
        }
    }
    arg0->unk_04 = flag;
}
