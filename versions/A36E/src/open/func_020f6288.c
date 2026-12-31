/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"
void func_020d9600();
void func_020ef69c();
void func_020ef6c8();
void func_020ef4f8();
void func_020ef4a4();
void func_020d9754();
void func_020f6288(s32 *arg0) {
    s32 *p;
    s32 *q;
    s32 v;

    v = ((M2C_FIELD(0x4000304, u16 *, 0) & 0x8000) >> 15) == 0;
    if (v == 0) {
        q = (s32 *) ((u8 *) data_02154940 + 0x4218);
        if (q[10] != 0) {
            func_020d9600(arg0 + 2, q[1]);
            func_020d9600(arg0 + 0xC, q[2]);
            func_020d9600(arg0 + 0x16, q[3]);
            func_020d9600(arg0 + 0x20, q[4]);
        }
        if (arg0[1] == 1) {
            p = (s32 *) ((u8 *) data_02154940 + 0xff60);
            func_020ef69c(0, 0);
            func_020ef6c8(0, p[1]);
            func_020ef4f8(0, p[2]);
            func_020ef4a4(0, p[3]);
            q = (s32 *) ((u8 *) data_02154940 + 0x4218);
            func_020d9754((s8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
            func_020d9754((s8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
            func_020d9754((s8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
            func_020d9754((s8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
        }
    }
    arg0[1] = v;
}
