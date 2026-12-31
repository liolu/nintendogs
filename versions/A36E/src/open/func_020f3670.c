/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

void func_020d9600(void *, s32);
s32 func_020e86b0(void);
void func_020e8408(s32, s32, s32, s32);
s32 func_021033bc(void);
void func_020eee24(s32, s32, s32);
void func_020f24bc(s32);

void func_020f3670(u8 *arg0) {
    s32 flags[3];
    s32 i;
    s32 n;
    s32 *q;

    q = (s32 *) ((u8 *) data_02154940 + 0x4218);
    if (q[10] != 0) {
        func_020d9600(arg0 + 8, q[0]);
        func_020d9600(arg0 + 0x30, q[1]);
        func_020d9600(arg0 + 0x58, q[2]);
        if (func_020e86b0() == 0) {
            func_020d9600(arg0 + 0x80, q[3]);
            func_020d9600(arg0 + 0xA8, q[4]);
        }
    }
    func_020e8408(2, 0x11, 0x12, 0xffff);
    n = func_021033bc();
    for (i = 0; i < 3; i++) {
        flags[i] = 0;
    }
    if (n >= 0 && n < 3) {
        flags[n] = 1;
    }
    func_020eee24(2, 0xd, flags[0]);
    func_020eee24(2, 0xe, flags[1]);
    func_020eee24(2, 0xf, flags[2]);
    func_020f24bc(0xd);
}
