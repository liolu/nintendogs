#include "m2c.h"

#include "globals.h"
void func_020ecc78();
void func_0210350c();
void func_02103540();
void func_0210334c();
void func_021032f0();
void func_020ecdcc();
void func_0210a23c(s32 *arg0) {
    s32 *p;
    s32 *q;
    s32 v;

    v = ((M2C_FIELD(0x4000304, u16 *, 0) & 0x8000) >> 15) == 0;
    if (v == 0) {
        q = (s32 *) ((u8 *) data_02159eb4 + 0x53f4);
        if (q[10] != 0) {
            func_020ecc78(arg0 + 2, q[1]);
            func_020ecc78(arg0 + 0xC, q[2]);
            func_020ecc78(arg0 + 0x16, q[3]);
            func_020ecc78(arg0 + 0x20, q[4]);
        }
        if (arg0[1] == 1) {
            p = (s32 *) ((u8 *) data_02159eb4 + 0x1113c);
            func_0210350c(0, 0);
            func_02103540(0, p[1]);
            func_0210334c(0, p[2]);
            func_021032f0(0, p[3]);
            q = (s32 *) ((u8 *) data_02159eb4 + 0x53f4);
            func_020ecdcc((s8 *) arg0 + 8, 0, 2, 0xe, 2, q[1], 0, 0);
            func_020ecdcc((s8 *) arg0 + 0x30, 0, 2, 0x11, 2, q[2], 0, 0);
            func_020ecdcc((s8 *) arg0 + 0x58, 0, 2, 0x13, 2, q[3], 0, 0);
            func_020ecdcc((s8 *) arg0 + 0x80, 0, 2, 0x16, 2, q[4], 0, 0);
        }
    }
    arg0[1] = v;
}
