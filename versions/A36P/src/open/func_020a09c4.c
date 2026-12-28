#include "m2c.h"

#include "globals.h"
s32 func_02072fe4(void *, s32, s32);
void func_020709c8(void *, s32, s32);
void func_02070800(void *, s32, s32);
s32 func_020a09c4(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_021592e4;
    p[8] = 0;
    qp   = &data_0215931c;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_02072fe4(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_020709c8(qp, data_02141fb4, (arg1 >> 1) - 0x40);
        func_02070800(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
