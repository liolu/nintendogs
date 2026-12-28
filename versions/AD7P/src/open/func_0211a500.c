#include "m2c.h"

#include "globals.h"
void func_020fc22c();
void func_0211376c();
void func_021137a0();
void func_021135ac();
void func_02113550();
void func_020fc380();
void func_0211a500(s32 *arg0) {
    s32 *p;
    s32 *q;
    s32 v;

    v = ((M2C_FIELD(0x4000304, u16 *, 0) & 0x8000) >> 15) == 0;
    if (v == 0) {
        q = (s32 *) ((u8 *) data_0215bd78 + 0x53f8);
        if (q[10] != 0) {
            func_020fc22c(arg0 + 2, q[1]);
            func_020fc22c(arg0 + 0xC, q[2]);
            func_020fc22c(arg0 + 0x16, q[3]);
            func_020fc22c(arg0 + 0x20, q[4]);
        }
        if (arg0[1] == 1) {
            p = (s32 *) ((u8 *) data_0215bd78 + 0x11140);
            func_0211376c(0, 0);
            func_021137a0(0, p[1]);
            func_021135ac(0, p[2]);
            func_02113550(0, p[3]);
            q = (s32 *) ((u8 *) data_0215bd78 + 0x53f8);
            func_020fc380((s8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
            func_020fc380((s8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
            func_020fc380((s8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
            func_020fc380((s8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
        }
    }
    arg0[1] = v;
}
