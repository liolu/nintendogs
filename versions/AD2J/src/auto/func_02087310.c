/* compiler: 1.2/base */
/* func_020d82d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020780a4(s32 a);
extern s32 func_0206b8f0(void);
extern void func_020786f4(s32 *p, s32 v);
extern void func_02078590(s32 *p, s32 v);
extern void func_0207f350(s32 *p, s32 v);

void func_02087310(s32 *param_1, s32 param_2) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_020780a4(-1);
    iVar2 = func_0206b8f0();
    if (iVar2 == 0x10) {
        func_020786f4(param_1, iVar1);
    } else {
        iVar2 = func_0206b8f0();
        if (iVar2 == 0x11) {
            func_02078590(param_1, iVar1);
        }
    }
    func_0207f350(param_1, param_2);
}
