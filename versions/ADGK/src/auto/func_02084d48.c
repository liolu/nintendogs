/* compiler: 1.2/base */
/* func_02089d3c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02084db4(void);
extern void func_020686b8(int a, void *b);
extern BOOL func_02084c74(void);
extern BOOL func_02068690(int a, int b);
extern void func_0207c484(int a);

void func_02084d48(void) {
    BOOL bVar1;

    func_020686b8(7, (void *) func_02084db4);
    bVar1 = func_02084c74();
    if (!bVar1) {
        return;
    }
    bVar1 = func_02068690(7, 1);
    if (bVar1) {
        return;
    }
    do {
        func_0207c484(100);
        bVar1 = func_02068690(7, 1);
    } while (!bVar1);
}
