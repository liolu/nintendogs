/* compiler: 1.2/base */
/* func_ov003_02185afc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203ebe0(int a, int b);
extern void func_02042800(int a, int b);
extern int func_0203eb18(int a);
extern void func_0202c4b0(int a);
extern void func_ov002_021840fc(int a, int b, int c, int d);

void func_ov002_02180630(int param_1) {
    int iVar1;

    iVar1 = func_0203ebe0(param_1, 6);
    if (iVar1 != 0) {
        switch (*(s16 *) (param_1 + 0x152)) {
            case 0x1e3:
                func_02042800(param_1, 0x23c);
                break;
            case 0x1e4:
                func_02042800(param_1, 0xfdc4);
                break;
        }
    }
    iVar1 = func_0203eb18(param_1);
    func_0202c4b0(param_1);
    func_ov002_021840fc(param_1, 0, 0x1ff, iVar1);
}
