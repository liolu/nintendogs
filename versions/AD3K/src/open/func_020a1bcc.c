#include "m2c.h"

#include "globals.h"
s32 func_0206e76c(void *, s32, s32);
void func_0206c194(void *, s32, s32);
void func_0206bfcc(void *, s32, s32);
s32 func_020a1bcc(s32 arg0, s32 arg1) {
    s32 *p;
    void **qp;
    void *q;

    p    = (s32 *) data_0215c8f4;
    p[8] = 0;
    qp   = &data_0215c92c;
    q    = *qp;
    if (q == 0 && p[9] == 0) {
        func_0206e76c(qp, 0x43, 0);
        p[9] = 1;
    }
    if (*qp != 0 && p[9] != 0) {
        func_0206c194(qp, data_02144210, (arg1 >> 1) - 0x40);
        func_0206bfcc(qp, 0xe, (s16) arg0);
        return 1;
    }
    return 0;
}
