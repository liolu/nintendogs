/* compiler: 1.2/base */
/* func_0211cc18 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
void func_02003db4(int n);
void func_020ee2bc(int a, s16 b, s16 c);

void func_020f9114(int param_1) {
    u8 *base;
    s16 *q;
    int st;

    base = (u8 *) param_1;
    st   = *(int *) (data_02154940 + 0xbc);
    switch (st) {
        case 0x17:
            func_02003db4(10);
            q = (s16 *) (base + 0xa00);
            func_020ee2bc(0x14, q[30], q[31]);
            break;
        case 0x1b:
            q = (s16 *) (base + 0xa00);
            func_020ee2bc(0x14, q[30], q[31]);
            break;
    }
}
