/* compiler: 1.2/base */
/* func_020d1dcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02149e3c;
extern void func_0206d8f8(int a);
extern void func_0207e5d8(int a, int b, int c, int d);
extern void func_0207e5cc(int a);

void func_020809b8(int param_1) {
    u16 t;

    func_0206d8f8(1);
    if (*(int *) (param_1 + 0x34) == 2) {
        func_0207e5d8(param_1, 3, -1, 0);
    }
    t = data_02149e3c & 0x200;
    if (t == 0) {
        return;
    }
    if (*(int *) (param_1 + 0x34) == 3) {
        func_0207e5d8(param_1, 0x19, -1, 0);
        func_0207e5cc(param_1);
        return;
    }
    if (*(int *) (param_1 + 0x34) == 0x19) {
        func_0207e5d8(param_1, 3, -1, 0);
        func_0207e5cc(param_1);
        return;
    }
}
