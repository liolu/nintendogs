/* compiler: 1.2/base */
/* func_020d1dcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_0214affc;
extern void func_02108160(int a);
extern void func_02118e5c(int a, int b, int c, int d);
extern void func_02118e50(int a);

void func_0211b258(int param_1) {
    u16 t;

    func_02108160(1);
    if (*(int *) (param_1 + 0x34) == 2) {
        func_02118e5c(param_1, 3, -1, 0);
    }
    t = data_0214affc & 0x200;
    if (t == 0) {
        return;
    }
    if (*(int *) (param_1 + 0x34) == 3) {
        func_02118e5c(param_1, 0x19, -1, 0);
        func_02118e50(param_1);
        return;
    }
    if (*(int *) (param_1 + 0x34) == 0x19) {
        func_02118e5c(param_1, 3, -1, 0);
        func_02118e50(param_1);
        return;
    }
}
