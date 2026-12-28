#include "m2c.h"

#include "globals.h"
s32 func_02073738(void *, s32, s32);
void func_02071160(void *, s32, s32);
void func_02070f98(void *, s32, s32);
s32 func_020a0ac4(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_02159148;
    p[8] = 0;
    qp   = &data_02159180;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_02073738(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_02071160(qp, data_02141ee0, (arg1 >> 1) - 0x40);
        func_02070f98(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
