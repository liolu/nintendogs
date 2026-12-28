#include "m2c.h"

#include "globals.h"
s32 func_0207370c(void *, s32, s32);
void func_02071134(void *, s32, s32);
void func_02070f6c(void *, s32, s32);
s32 func_020a0d58(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_021599cc;
    p[8] = 0;
    qp   = &data_02159a04;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_0207370c(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_02071134(qp, data_02142774, (arg1 >> 1) - 0x40);
        func_02070f6c(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
