/* compiler: 1.2/base */
/* func_02108638 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_021554e8;
extern int data_0215563c;
extern void func_020eb748(int a);
extern void func_020e5bc0(void);
extern u32 func_020de78c(int a, int b, int c, int d);

typedef struct {
    u8 pad[0x1d0c];
    u32 f1d0c;
} PA;

void func_020e95f0(int param_1, int param_2) {
    int iVar3;
    u32 *p;
    int *pt;

    if ((*(int *) (data_021554e8 + 0xa8) == 6) && (*(int *) data_0215563c != 9)) {
        func_020eb748(9);
    }
    {
        u32 q                = (u32) data_021554e8 + 4096;
        *(int *) (q + 0xd1c) = 0xe;
    }
    func_020eb748(9);
    iVar3 = data_021554e8;
    if (*(int *) (iVar3 + 0xb8) == 2) {
        u32 v;
        ((PA *) iVar3)->f1d0c = 2;
        v                     = ((PA *) iVar3)->f1d0c;
        pt                    = (int *) (iVar3 + 0x1d0c);
        if (v != 4) {
            pt[1] = v;
        }
    }
    func_020e5bc0();
    p    = (u32 *) (data_0215563c + 0x160);
    p[1] = param_1;
    p[6] = param_2;
    p[7] = func_020de78c(0, 0, 0x1af6, 0);
    p[8] = 1;
}
