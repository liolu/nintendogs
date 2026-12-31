/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210b42c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02153740[];
extern u8 data_02153894[];
extern void func_020b1108(int v);
extern void func_020b0b5c(int v);
extern void func_020ab1d8(void);
extern int func_020a3dc0(int a, int b, int c, int d);

void func_020af014(int *param_1, int param_2) {
    int iVar2;
    int iVar8;
    int *p;
    int *q;
    int rv;
    int off;

    if ((*(int *) (*(u8 **) data_02153740 + 0xa8) == 6) && (**(int **) data_02153894 != 9)) {
        func_020b1108(9);
    }
    *(int *) (*(u8 **) data_02153740 + 0x98c) = 8;
    func_020b0b5c(param_2);
    func_020b1108(9);
    iVar2 = (int) *(u8 **) data_02153740;
    if (*(int *) (iVar2 + 0xb8) == 2) {
        *(int *) (iVar2 + 0x97c) = 1;
        off                      = 0x97c;
        q                        = (int *) (iVar2 + off);
        rv                       = *(int *) (iVar2 + 0x97c);
        if (rv != 4) {
            q[1] = rv;
        }
    }
    func_020ab1d8();
    iVar8                    = (int) *(u8 **) data_02153894;
    *(int *) (iVar8 + 0x160) = 1;
    p                        = (int *) (iVar8 + 0x160);
    p[1]                     = param_1[0];
    p[2]                     = param_1[0];
    p[3]                     = param_1[1];
    p[4]                     = param_1[2];
    *(s16 *) (p + 5)         = (s16) param_2;
    if (param_2 == 2) {
        p[7] = func_020a3dc0(0, 0, 0x1af4, 0);
    } else {
        p[7] = func_020a3dc0(0, 0, 0x1af5, 0);
    }
    p[8] = 1;
}
