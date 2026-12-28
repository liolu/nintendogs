/* compiler: 1.2/base */
/* func_02071fe8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *func_0207d544(void *a, void *b);
extern void func_0207d570(void *a, void *b);
extern void func_0207e37c(u32 a, u32 b);
extern void func_020724c4(void);
extern void func_020724e8(u32 *p);

typedef void (*CB)(u32 a, u32 b, u32 c, u32 d);

void func_0207273c(u32 *param_1) {
    u32 *iVar2;
    u32 *iVar3;
    BOOL bVar1;
    bVar1 = FALSE;
    iVar2 = func_0207d544((u8 *) param_1 + 4, 0);
    if (iVar2 != 0) {
        do {
            for (iVar3 = func_0207d544(iVar2, 0); iVar3 != 0; iVar3 = func_0207d544(iVar2, iVar3)) {
                if (iVar3[3] != 0) {
                    ((CB) iVar3[3])((u32) ((u8 *) iVar3 + 32), iVar3[2], iVar3[4], iVar3[5]);
                    bVar1 = TRUE;
                }
            }
            func_0207d570((u8 *) param_1 + 4, iVar2);
            iVar2 = func_0207d544((u8 *) param_1 + 4, 0);
        } while (iVar2 != 0);
    }
    func_0207e37c(param_1[0], 3);
    if (bVar1) {
        func_020724c4();
    }
    func_020724e8(param_1);
}
