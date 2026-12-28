/* compiler: 1.2/base */
/* func_02108714 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154940[];
extern u8 data_02154a94[];
extern void func_020e71d0(int v);
extern void func_020e6c24(int v);
extern void func_020e1288(void);
extern int func_020d9e14(int a, int b, int c, int d);

void func_020e50cc(int *param_1, int param_2) {
    int iVar2;
    int iVar8;
    int *p;
    int *q;
    int rv;
    int off;

    if ((*(int *) (*(u8 **) data_02154940 + 0xa8) == 6) && (**(int **) data_02154a94 != 9)) {
        func_020e71d0(9);
    }
    *(int *) (*(u8 **) data_02154940 + 0x1d1c) = 8;
    func_020e6c24(param_2);
    func_020e71d0(9);
    iVar2 = (int) *(u8 **) data_02154940;
    if (*(int *) (iVar2 + 0xb8) == 2) {
        *(int *) (iVar2 + 0x1d0c) = 1;
        off                       = 0x1d0c;
        q                         = (int *) (iVar2 + off);
        rv                        = *(int *) (iVar2 + 0x1d0c);
        if (rv != 4) {
            q[1] = rv;
        }
    }
    func_020e1288();
    iVar8                    = (int) *(u8 **) data_02154a94;
    *(int *) (iVar8 + 0x160) = 1;
    p                        = (int *) (iVar8 + 0x160);
    p[1]                     = param_1[0];
    p[2]                     = param_1[0];
    p[3]                     = param_1[1];
    p[4]                     = param_1[2];
    *(s16 *) (p + 5)         = (s16) param_2;
    if (param_2 == 2) {
        p[7] = func_020d9e14(0, 0, 0x1af4, 0);
    } else {
        p[7] = func_020d9e14(0, 0, 0x1af5, 0);
    }
    p[8] = 1;
}
