/* compiler: 1.2/base */
/* func_02089d3c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02089cec(void);
extern void func_0206d658(int a, void *b);
extern BOOL func_02089bac(void);
extern BOOL func_0206d630(int a, int b);
extern void func_020813bc(int a);

void func_02089c80(void) {
    BOOL bVar1;

    func_0206d658(7, (void *) func_02089cec);
    bVar1 = func_02089bac();
    if (!bVar1) {
        return;
    }
    bVar1 = func_0206d630(7, 1);
    if (bVar1) {
        return;
    }
    do {
        func_020813bc(100);
        bVar1 = func_0206d630(7, 1);
    } while (!bVar1);
}
