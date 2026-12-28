/* compiler: 1.2/base */
/* func_ov003_02185afc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02035268(int a, int b);
extern void func_02038e88(int a, int b);
extern int func_020351a0(int a);
extern void func_02022b38(int a);
extern void func_ov002_021852bc(int a, int b, int c, int d);

void func_ov002_021817f0(int param_1) {
    int iVar1;

    iVar1 = func_02035268(param_1, 6);
    if (iVar1 != 0) {
        switch (*(s16 *) (param_1 + 0x152)) {
            case 0x1e3:
                func_02038e88(param_1, 0x23c);
                break;
            case 0x1e4:
                func_02038e88(param_1, 0xfdc4);
                break;
        }
    }
    iVar1 = func_020351a0(param_1);
    func_02022b38(param_1);
    func_ov002_021852bc(param_1, 0, 0x1ff, iVar1);
}
