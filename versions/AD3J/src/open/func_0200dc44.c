#include "m2c.h"

#include "globals.h"
s32 func_020a43a0(void *, s32, s32);
void func_020a1d88(void *, s32, s32);
void func_020a1bc0(void *, s32, s32);
s32 func_0200dc44(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_0214a530;
    p[8] = 0;
    qp   = &data_0214a568;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_020a43a0(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_020a1d88(qp, data_021328d8, (arg1 >> 1) - 0x40);
        func_020a1bc0(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
