/* compiler: 1.2/base */
/* func_02108638 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02153740;
extern int data_02153894;
extern void func_020b1108(int a);
extern void func_020ab1d8(void);
extern u32 func_020a3dc0(int a, int b, int c, int d);

typedef struct {
    u8 pad[0x97c];
    u32 f1d0c;
} PA;

void func_020aef40(int param_1, int param_2) {
    int iVar3;
    u32 *p;
    int *pt;

    if ((*(int *) (data_02153740 + 0xa8) == 6) && (*(int *) data_02153894 != 9)) {
        func_020b1108(9);
    }
    {
        u32 q                = (u32) data_02153740 + 0x4c6;
        *(int *) (q + 0x4c6) = 0xe;
    }
    func_020b1108(9);
    iVar3 = data_02153740;
    if (*(int *) (iVar3 + 0xb8) == 2) {
        u32 v;
        ((PA *) iVar3)->f1d0c = 2;
        v                     = ((PA *) iVar3)->f1d0c;
        pt                    = (int *) (iVar3 + 0x97c);
        if (v != 4) {
            pt[1] = v;
        }
    }
    func_020ab1d8();
    p    = (u32 *) (data_02153894 + 0x160);
    p[1] = param_1;
    p[6] = param_2;
    p[7] = func_020a3dc0(0, 0, 0x1af6, 0);
    p[8] = 1;
}
