#include "m2c.h"

#include "globals.h"
s32 func_0207472c(void *, s32, s32);
void func_02072114(void *, s32, s32);
void func_02071f4c(void *, s32, s32);
s32 func_020ef740(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_02154f24;
    p[8] = 0;
    qp   = &data_02154f5c;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_0207472c(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_02072114(qp, data_02147108, (arg1 >> 1) - 0x40);
        func_02071f4c(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
