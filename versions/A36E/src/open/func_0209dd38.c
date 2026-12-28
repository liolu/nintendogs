#include "m2c.h"

#include "globals.h"
s32 func_02072a18(void *, s32, s32);
void func_02070428(void *, s32, s32);
void func_02070260(void *, s32, s32);
s32 func_0209dd38(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_02153778;
    p[8] = 0;
    qp   = &data_021537b0;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_02072a18(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_02070428(qp, data_0213ebc0, (arg1 >> 1) - 0x40);
        func_02070260(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
