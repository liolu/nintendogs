/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02070bc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021554e8[];
extern u8 data_0215563c[];
extern void func_020eb748(int v);
extern void func_020eb19c(int v);
extern void func_020e5bc0(void);
extern int func_020de78c(int a, int b, int c, int d);

void func_020e96c4(int *param_1, int param_2) {
    int iVar2;
    int iVar8;
    int *p;
    int *q;
    int rv;
    int off;

    if ((*(int *) (*(u8 **) data_021554e8 + 0xa8) == 6) && (**(int **) data_0215563c != 8)) {
        func_020eb748(8);
    }
    *(int *) (*(u8 **) data_021554e8 + 0x988) = 8;
    func_020eb19c(param_2);
    func_020eb748(8);
    iVar2 = (int) *(u8 **) data_021554e8;
    if (*(int *) (iVar2 + 0xb8) == 2) {
        *(int *) (iVar2 + 0x978) = 1;
        off                      = 0x978;
        q                        = (int *) (iVar2 + off);
        rv                       = *(int *) (iVar2 + 0x978);
        if (rv != 4) {
            q[1] = rv;
        }
    }
    func_020e5bc0();
    iVar8                    = (int) *(u8 **) data_0215563c;
    *(int *) (iVar8 + 0x160) = 1;
    p                        = (int *) (iVar8 + 0x160);
    p[1]                     = param_1[0];
    p[2]                     = param_1[0];
    p[3]                     = param_1[1];
    p[4]                     = param_1[2];
    *(s16 *) (p + 5)         = (s16) param_2;
    if (param_2 == 2) {
        p[7] = func_020de78c(0, 0, 0x1af4, 0);
    } else {
        p[7] = func_020de78c(0, 0, 0x1af5, 0);
    }
    p[8] = 1;
}
